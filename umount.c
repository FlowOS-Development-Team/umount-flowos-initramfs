#include <sys/mount.h>
#include <stdio.h>
#include <errno.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "MOUNT: Usage: %s <target>\n", argv[0]);
        return 1;
    }
    // 0 is a standard unmount; use MNT_FORCE if needed
    if (umount2(argv[1], 0) == -1) {
        fprintf(stderr, "ERROR: Error unmounting '%s': %s\n", argv[1], strerror(errno));
        return 1;
    } 
    return 0;
}
