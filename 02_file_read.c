#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int main(void)
{
    char buffer[128];
    int fd = open("tesst.txt", O_RDONLY);

    if (fd==-1)
    {
        perror("open");
        return 1;
    }

    ssize_t n = read(fd, buffer, sizeof(buffer) - 1);

    if (n==-1)
    {
        perror("read");
        close(fd);
        return 1;
    }

    buffer[n] = '\0';
    printf("%s\n", buffer);
    close(fd);

    return 0;
}