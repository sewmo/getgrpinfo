# getgrpinfo

Looks up a Linux group by name or GID.

**Created:** 31 May 2026  
**Last changed:** 31 May 2026

## About

Prints a group's name, GID and members, with each member's UID. It uses the system's group and user databases.

## Tools and libraries

- GCC
- C standard library and the POSIX headers `grp.h` and `pwd.h`

## Building

```
gcc main.c -o getgrpinfo
```

## Usage

```
$ ./getgrpinfo wheel
Retrieved database entry for group wheel:

Group name: wheel
Encrypted password: x
GID: 998
Member 1. alice (UID: 1000)
```

The password shows as `x` because Linux keeps the real hash in a file only root can read.

## To do

- Accept more than one group at a time.

## Known bugs

- Crashes if the group lists a user that no longer exists.
- A group name that starts with a digit is treated as a GID.

## License

MIT, see [LICENSE](LICENSE).
