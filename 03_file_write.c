#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int main(void)
{
    char buffer[] = "Hello Linux!\nGet me in this big world!\n";
    
    int fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    if (fd == -1)
    {
        perror("open");
        return 1;
    }

    ssize_t n = write(fd, buffer, sizeof(buffer)-1);

    if (n == -1)
    {
        perror("write");
        close(fd);
        return 1;
    }

    printf("%zd bytes written\n", n);

    close(fd);

    return 0;
}