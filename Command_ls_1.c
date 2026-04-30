#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include <sys/types.h>
#include <dirent.h>

//    ./lsx     
//    argv[0]

//    argc = 1

/*
    open the current derectory
    read all entries from that directory
    print all name of files
    close the directory
*/

int main(int argc, char *argv[])
{
    char *path = ".";
    DIR *dp = NULL;
    struct dirent *dobj;

    dp = opendir(path);

    if(dp == NULL)
    {
        printf("Error : Unable to open directory\n");
        return -1;
    }

    while((dobj = readdir(dp)) != NULL)
    {
        printf("%s\n",dobj->d_name);
    }

    closedir(dp);

    return 0;
}