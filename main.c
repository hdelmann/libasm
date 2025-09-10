#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include <sys/stat.h>

int ft_strlen(char *str);
char *ft_strcpy(char *dest, char *input);
int ft_strcmp(char *str1, char *str2);
char *ft_strdup(char *str);
ssize_t ft_write(int fd, const void *buf, size_t count);
ssize_t ft_read(int fd, void *buf, size_t count);

int main(void)
{
    //TEST FT_STRLEN
    printf("------------TEST FT_STRLEN------------\n\n");
    char *str1 = "hello";
    printf("FT_STRLEN :   chaine = \"%s\", size = \"%d\"\n", str1, ft_strlen(str1));
    printf("STRLEN :      chaine = \"%s\", size = \"%lu\"\n", str1, strlen(str1));
    char *str2 = "";
    printf("FT_STRLEN :   chaine = \"%s\", size = \"%d\"\n", str2, ft_strlen(str2));
    printf("STRLEN :      chaine = \"%s\", size = \"%lu\"\n", str2, strlen(str2));
    printf("\n\n");
    
    printf("------------TEST FT_STRCPY-----------\n\n");
    char *str3 = "hello";
    char *str4 = "";
    str4 = malloc(sizeof(char) * (ft_strlen(str3) + 1));
    printf("======BEFORE======\ninput = \"%s\", dest = \"%s\"\n\n", str3, str4);
    str4 = ft_strcpy(str4, str3);
    //str4 = strcpy(str4, str3);
    printf("======AFTER======\ninput = \"%s\", dest = \"%s\"\n\n", str3, str4);
    free(str4);


    char *str5 = "";
    char *str6 = "";
    str6 = malloc(sizeof(char) * (ft_strlen(str5) + 1));
    printf("======BEFORE======\ninput = \"%s\", dest = \"%s\"\n\n", str5, str6);
    str6 = ft_strcpy(str6, str5);
    //str6 = strcpy(str6, str5);
    printf("======AFTER======\ninput = \"%s\", dest = \"%s\"\n\n", str5, str6);
    free(str6);

    printf("-----------TEST FT_STRCPM-----------\n\n");
    char *str7 = "hello";
    char *str8 = "hello";
    printf("FT_STRCMP :    str1 = \"%s\", str2 = \"%s\", ft_strcmp(str1, str2) = \"%d\"\n\n", str7, str8, ft_strcmp(str7, str8));
    printf("STRCMP :       str1 = \"%s\", str2 = \"%s\", ft_strcmp(str1, str2) = \"%d\"\n\n", str7, str8, strcmp(str7, str8));

    char *str9 = "hello";
    char *str10 = "helo";
    printf("FT_STRCMP :    str1 = \"%s\", str2 = \"%s\", ft_strcmp(str1, str2) = \"%d\"\n\n", str9, str10, ft_strcmp(str9, str10));
    printf("STRCMP    :    str1 = \"%s\", str2 = \"%s\", ft_strcmp(str1, str2) = \"%d\"\n\n", str9, str10, strcmp(str9, str10));

    char *str11 = "";
    char *str12 = "";
    printf("FT_STRCMP :    str1 = \"%s\", str2 = \"%s\", ft_strcmp(str1, str2) = \"%d\"\n\n", str11, str12, ft_strcmp(str11, str12));
    printf("STRCMP    :    str1 = \"%s\", str2 = \"%s\", ft_strcmp(str1, str2) = \"%d\"\n\n", str11, str12, strcmp(str11, str12));

    printf("\n-----------TEST FT_WRITE-----------\n\n");
   
    printf("\nTest 1 - good file descriptor:\n");
    printf("FT_WRITE : ");
    fflush(stdout);
    ft_write(1, "hello\n", 6);
    printf("WRITE : ");
    fflush(stdout);
    write(1, "hello\n", 6);
    
    // Test 2: Écriture sur un descripteur invalide
    printf("\n\nTest 2 - bad file descriptor:\n");
    ft_write(-1, "Hello\n", 6);
    printf("ft_write: %d\n", errno);
    write(-1, "Hello\n", 6);
    printf("write: %d\n", errno);

    printf("-----------TEST FT_READ-----------\n\n");

    // Test 1 - Descripteur valide
    printf("Test 1 - good file descriptor\n");
    char buffer[50];
    printf("Retour pour ft_read: %zd\n", ft_read(0, buffer, 50));
    printf("Retour pour read: %zd\n", read(0, buffer, 50));
    
    // Test 2: Lecture sur un descripteur invalide
    printf("\nTest 2 - bad file descriptor\n");
    ft_read(-1, buffer, 50);
    printf("ft_read: %d\n", errno);
    read(-1, buffer, 50);
    printf("read: %d\n", errno);

    printf("\n-----------TEST FT_STRDUP-----------\n\n");

    char *str13 = "hello";
    char *str14 = NULL;
    printf("======BEFORE======\ninput = \"%s\", dest = \"%s\"\n\n", str13, str14);
    str14 = ft_strdup(str13);
    //str14 = strdup(str13);
    printf("======AFTER======\ninput = \"%s\", dest = \"%s\"\n\n", str13, str14);
    free(str14);


    char *str15 = "";
    char *str16 = NULL;
    printf("======BEFORE======\ninput = \"%s\", dest = \"%s\"\n\n", str15, str16);
    str16 = ft_strdup(str15);
    //str16 = strdup(str15);
    printf("======AFTER======\ninput = \"%s\", dest = \"%s\"\n\n", str15, str16);
    free(str16);

}