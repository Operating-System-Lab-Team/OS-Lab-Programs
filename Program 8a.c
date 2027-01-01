#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct {
    char dname[10];
    char fname[10][10];
    int fcnt;
} dir;

int main(void) {
    int i, ch, found;
    char f[30];
    dir.fcnt = 0;

    printf("\nEnter name of directory -- ");
    scanf("%9s", dir.dname);

    while (1) {
        printf("\n\n1. Create File\t2. Delete File\t3. Search File\n4. Display Files\t5. Exit\nEnter your choice -- ");
        if (scanf("%d", &ch) != 1) break;

        switch (ch) {
            case 1:
                if (dir.fcnt >= 10) {
                    printf("Directory is full.\n");
                    break;
                }
                printf("\nEnter the name of the file -- ");
                scanf("%9s", dir.fname[dir.fcnt]);
                dir.fcnt++;
                break;

            case 2:
                printf("\nEnter the name of the file -- ");
                scanf("%29s", f);
                found = 0;
                for (i = 0; i < dir.fcnt; i++) {
                    if (strcmp(f, dir.fname[i]) == 0) {
                        printf("File %s is deleted\n", f);
                        strcpy(dir.fname[i], dir.fname[dir.fcnt - 1]);
                        dir.fcnt--;
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    printf("File %s not found\n", f);
                }
                break;

            case 3:
                printf("\nEnter the name of the file -- ");
                scanf("%29s", f);
                found = 0;
                for (i = 0; i < dir.fcnt; i++) {
                    if (strcmp(f, dir.fname[i]) == 0) {
                        printf("File %s is found\n", f);
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    printf("File %s not found\n", f);
                }
                break;

            case 4:
                if (dir.fcnt == 0) {
                    printf("\nDirectory Empty\n");
                } else {
                    printf("\nThe Files are -- ");
                    for (i = 0; i < dir.fcnt; i++) {
                        printf("\t%s", dir.fname[i]);
                    }
                    printf("\n");
                }
                break;

            case 5:
            default:
                exit(0);
        }
    }
    return 0;
}
