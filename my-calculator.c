#include <stdio.h>
void Hexa(int n);
float convert_temp(float fahrenheit);
float Convert_temp(float celcius);
int main()
{
    int n, choise;
    char ex, ch;
    printf("\t\tWelcome my calculator program !\n");
    printf("\t1. Calculator works");
    printf("\t2. Numeral System \n");
    printf("\t3. Temperature\n");
    printf("# choice any one task:");
    scanf("%d", &choise);
    switch (choise)
    {
    case 1:

        printf("-------Now,you can perform calculations-------\n");
        printf("-------Start with enter first input-------\n");
        scanf("%d", &n);
        int sum = n;
        scanf(" %c", &ex);
        while (ex != '=')
        {
            if (ex == '+')
            {
                scanf("%d", &n);
                sum += n;
                printf("= %d\n", sum);
            }
            else if (ex == '-')
            {
                scanf("%d", &n);
                sum -= n;
                printf("= %d\n", sum);
            }
            else if (ex == '*')
            {
                scanf("%d", &n);
                sum *= n;
                printf("= %d\n", sum);
            }
            else if (ex == '/')
            {
                scanf("%d", &n);
                if (n != 0)
                {
                    sum /= n;
                    printf("= %d\n", sum);
                }
                else
                {
                    printf("Error: Division by zero is not allowed.\n");
                }
            }

            scanf(" %c", &ex);
        }
        printf("=> Final Answer = %d\n", sum);
        break;

    case 2:
        printf("\t(A). Decimal to Binary\n\t(B). Decimal to Octol\n\t(C). Decimal to Hexadecimal\n");
        printf("# choice any one task character:");
        scanf(" %c", &ch);
        if (ch == 'A')
        {
            int n, binary = 0, place = 1, rem;
            printf("# Enter the Decimal number:");
            scanf("%d", &n);

            while (n > 0)
            {
                rem = n % 2;
                binary = binary + rem * place;
                place = place * 10;
                n = n / 2;
            }
            printf("=> Binary Number = %d.", binary);
            break;
        }
        else if (ch == 'B')
        {
            int n, octal = 0, place = 1, rem;
            printf("# Enter the Decimal number:");
            scanf("%d", &n);

            while (n > 0)
            {
                rem = n % 8;
                octal = octal + rem * place;
                place = place * 10;
                n = n / 8;
            }
            printf("=> Octal Number = %d.", octal);
            break;
        }
        else if (ch == 'C')
        {
            int n;
            printf("# Enter the Decimal num:");
            scanf("%d", &n);
            printf("=> Hexa Decimal = ");
            Hexa(n);
            break;
        }
    case 3:
        printf("\t\t-----Temperature Convertor-----\n\t(A). Fahrenheit to Celcius\n\t(B). Celcius to Fahrenheit\n");
        printf("# choice any one task character:");
        scanf(" %c", &ch);
        float temp;
        if (ch == 'A')
        {
            printf("# Enter the Fahrenheit temp:");
            scanf("%f", &temp);
            float celcius = convert_temp(temp);
            printf("=> Celsius = %f", celcius);
            break;
        }
        else if (ch == 'B')
        {
            printf("# Enter the Celcius temp:");
            scanf("%f", &temp);
            float fahrenheit = Convert_temp(temp);
            printf("=>Fahrenheit = %f", fahrenheit);
            break;
        }

    default:
        break;
    }
    return 0;
}

void Hexa(int n)
{
    char arr[32];
    int i = 0, rem;
    while (n > 0)
    {
        rem = n % 16;
        if (rem < 10)
        {
            arr[i] = '0' + rem;
        }
        else if (rem == 10)
        {
            arr[i] = 'A';
        }
        else if (rem == 11)
        {
            arr[i] = 'B';
        }
        else if (rem == 12)
        {
            arr[i] = 'C';
        }
        else if (rem == 13)
        {
            arr[i] = 'D';
        }
        else if (rem == 14)
        {
            arr[i] = 'E';
        }
        else if (rem == 15)
        {
            arr[i] = 'F';
        }
        i++;
        n = n / 16;
    }
    for (int j = i - 1; j >= 0; j--)
    {
        printf(" %c", arr[j]);
    }
}
float convert_temp(float fahrenheit)
{
    float celcius = (fahrenheit - 32) * 5.0 / 9.0;
    return celcius;
}
float Convert_temp(float celcius)
{
    float fahrenheit = (celcius * 9.0 / 5.0) + 32;
    return fahrenheit;
}
