#include <stdio.h>
#include <stdlib.h>
#include <grp.h>
#include <pwd.h>
#include <ctype.h>

int getuidbyuser(char *user) {
  struct passwd *usrinfo;
  usrinfo = getpwnam(user);
  return usrinfo->pw_uid;
}

int main(int argc, char **argv) {
  if (argc != 2) {
    printf("Usage: getgrpinfo [GROUP/GID]...\n");
    return 1;
  }
  char *grp = argv[1];
  struct group *grpinfo;
  if (isdigit(grp[0])) {
    grpinfo = getgrgid(atoi(grp));
  } else grpinfo = getgrnam(grp);
  if (grpinfo == NULL) {
    fprintf(stderr, "The given name or GID was not found.\n");
    return 1;
  }

  printf("Retrieved database entry for group %s:\n\n", grp);
  printf("Group name: %s\n", grpinfo->gr_name);
  printf("Encrypted password: %s\n", grpinfo->gr_passwd);
  printf("GID: %d\n", grpinfo->gr_gid);
  for (int i = 0; grpinfo->gr_mem[i] != NULL; i++) {
    printf("Member %d. %s (UID: %d)\n", i+1, grpinfo->gr_mem[i], getuidbyuser(grpinfo->gr_mem[i]));
  }
  return 0;
}
