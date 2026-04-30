#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

//    ./cdx     Directory_path  
//    argv[0]   argv[1]

//    argc = 2

/*
    Accept new directory path 
    call chdir with that path
    call cwd check change path
*/

int main(int argc, char *argv[])
{
    char Buffer[1024] = {'\0'};

    if(argc != 2)
    {
        printf("Error : Insufficient arguments\n");
        printf("Use Command as : ./cdx Directory_Path\n");
        return -1;
    }

    if(chdir(argv[1]) == -1)
    {
        printf("Error : Unable to change the current directory\n");
        return -1;
    }

    getcwd(Buffer,sizeof(Buffer)-1);

    printf("Current directory changed to :%s\n",Buffer);

    return 0;
}