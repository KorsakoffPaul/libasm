#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

size_t ft_strlen(char *s);
char *ft_strcpy(char *restrict dst, const char *restrict src);
int ft_strcmp(char *s1, char *s2);
size_t ft_write(int fd, const void *buff, size_t count);
size_t ft_read(int fd, void *buff, size_t count);
char *ft_strdup(const char *s);

int main(int argc, char **argv)
{
    printf("testing strlen\n");

    char *str = "hello world!";
    size_t size = ft_strlen(str);
    printf("in my strlen str is :%ld char long\n", size);
    printf("in original strlen str is :%ld char long\n", strlen(str));

    printf("\n----------------------------\ntesting strcpy\n\n");
    char dest[14];
    ft_strcpy(dest, str);
    printf("original string :%s\ncopied string :%s\n", str, dest);
    printf("in original strcpy, copied string :%s\n", strcpy(dest, str));

    printf("\n----------------------------\ntesting strcmp\n\n");
    strcpy(dest, "zzzllo warld!");
    int diff = ft_strcmp(dest, str);
    printf("in my strcmp :%d\n", diff);
    printf("in original strcmp :%d\n", strcmp(dest, str));

    printf("\n----------------------------\ntesting write\n\n");
    size_t myWrite = ft_write(1, "i am ft_write\n", 15);
    size_t libcWrite = write(1, "i am write\n", 12);
    printf("my write return :%ld\nlibc write return :%ld\n", myWrite, libcWrite);

    printf("\n----------------------------\ntesting read\n\n");
    char s1[11];
    char s2[11];
    int redByte = 10;
    int fd1 = open("memo_asm", 0, O_RDONLY);
    int fd2 = open("memo_asm", 0, O_RDONLY);
    size_t myRead = ft_read(fd1, s1, redByte);
    size_t libcread = read(fd2,s2, redByte);
    s1[redByte] = 0;
    s2[redByte] = 0;
    printf("ft_read :%s\n----------\nread :%s\n", s1, s2);
    printf("my read return :%ld\nlibc read return :%ld\n", myRead, libcread);
    close(fd1);
    close(fd2);

    printf("\n----------------------------\ntesting strdup\n\n");
    char testString[] = "i want to found an internship\n";
    char *myStrdup = ft_strdup(testString);
    char *libcStrdup = strdup(testString);
    printf("my strdup return :\n%sand libc strdup return :\n%s", myStrdup, libcStrdup);

}