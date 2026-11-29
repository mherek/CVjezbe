char uMaloSlovo(char znak)
{
    return (znak >= 'A' && znak <= 'Z') ? znak + ('a' - 'A') : znak;
}

int main(void)
{
    char znak;

    printf("Unesi jedan znak: ");
    if (scanf("%c", &znak) != 1) {
        return 1;
    }

    printf("Rezultat: %c\n", uMaloSlovo(znak));

    return 0;
}

