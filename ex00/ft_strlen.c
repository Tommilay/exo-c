#include <stdio.h>

int ft_strlen(char *str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

int main()
{
    char *mots = "Aina Tommy";
    printf("La longueur de la chaine de caractere est : %d\n", ft_strlen(mots));
    return 0;
}