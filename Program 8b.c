#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct {
    char dname[10];
    char fname[10][10];
    int fcnt;
} dir[10];

int main(void) {
    int i, ch, dcnt = 0, k;
    char f[30], d[30];

    while (1) {
        printf("\n\n1. Create Directory\t2. Create File\t3. Delete File");
        printf("\n4. Search File\t5. Display\t6. Exit\nEnter your choice -- ");
        if (scanf("%d", &ch) != 1) break;

        switch (ch) {
            case 1:
                if (dcnt >= 10) {
                    printf("Maximum directories reached.\n");
                    break;
                }
                printf("\nEnter name of directory -- ");
                scanf("%9s", dir[dcnt].dname);
                dir[dcnt].fcnt = 0;
                dcnt++;
                printf("Directory created\n");
                break;

            case 2: {
                int dir_found = 0;
                printf("\nEnter name of the directory -- ");
                scanf("%29s", d);
                for (i = 0; i < dcnt; i++) {
                    if (strcmp(d, dir[i].dname) == 0) {
                        dir_found = 1;
                        if (dir[i].fcnt >= 10) {
                            printf("Directory is full.\n");
                            break;
                        }
                        printf("Enter name of the file -- ");
                        scanf("%9s", dir[i].fname[dir[i].fcnt]);
                        dir[i].fcnt++;
                        printf("File created\n");
                        break;
                    }
                }
                if (!dir_found) {
                    printf("Directory %s not found\n", d);
                }
                break;
            }

            case 3: {
                int dir_found = 0, file_found = 0;
                printf("\nEnter name of the directory -- ");
                scanf("%29s", d);
                for (i = 0; i < dcnt; i++) {
                    if (strcmp(d, dir[i].dname) == 0) {
                        dir_found = 1;
                        printf("Enter name of the file -- ");
                        scanf("%29s", f);
                        for (k = 0; k < dir[i].fcnt; k++) {
                            if (strcmp(f, dir[i].fname[k]) == 0) {
                                printf("File %s is deleted\n", f);
                                strcpy(dir[i].fname[k], dir[i].fname[dir[i].fcnt - 1]);
                                dir[i].fcnt--;
                                file_found = 1;
                                break;
                            }
                        }
                        if (!file_found) {
                            printf("File %s not found\n", f);
                        }
                        break;
                    }
                }
                if (!dir_found) {
                    printf("Directory %s not found\n", d);
                }
                break;
            }

            case 4: {
                int dir_found = 0, file_found = 0;
                printf("\nEnter name of the directory -- ");
                scanf("%29s", d);
                for (i = 0; i < dcnt; i++) {
                    if (strcmp(d, dir[i].dname) == 0) {
                        dir_found = 1;
                        printf("Enter the name of the file -- ");
                        scanf("%29s", f);
                        for (k = 0; k < dir[i].fcnt; k++) {
                            if (strcmp(f, dir[i].fname[k]) == 0) {
                                printf("File %s is found\n", f);
                                file_found = 1;
                                break;
                            }
                        }
                        if (!file_found) {
                            printf("File %s not found\n", f);
                        }
                        break;
                    }
                }
                if (!dir_found) {
                    printf("Directory %s not found\n", d);
                }
                break;
            }

            case 5:
                if (dcnt == 0) {
                    printf("\nNo Directories\n");
                } else {
                    printf("\nDirectory\tFiles");
                    for (i = 0; i < dcnt; i++) {
                        printf("\n%s\t\t", dir[i].dname);
                        for (k = 0; k < dir[i].fcnt; k++) {
                            printf("%s\t", dir[i].fname[k]);
                        }
                    }
                    printf("\n");
                }
                break;

            case 6:
            default:
                exit(0);
        }
    }
    return 0;
}
