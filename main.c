#include "apc.h"

int main(int argc , char** argv)
{

    if(argc!=4)
    {
        printf("Error: Required number of argument is less\n");
        return FAILURE;
    }


    int i=0;
    int data;
    
    apc* num1 = NULL;
    apc* tail1 = NULL;
    apc* num2 = NULL;
    apc* tail2 = NULL;
    apc* res = NULL;
    apc* tailres = NULL;

    
    while((argv[1][i]) != '\0')
    {
        data = (argv[1][i]) - '0';
        insert_at_last(&num1 , &tail1 , data);
        i++;
    }

    i=0;

    while((argv[3][i]) != '\0')
    {
        data = (argv[3][i]) - '0';
        insert_at_last(&num2 , &tail2 , data);
        i++;
    }
    
    apc *check = num1;
    apc *check1 = num2;
    int sign = 0 , pos = 0;

    if(argv[2][0] == '+')
    {
        if(argv[1][0] == '+')
        {
            check = check->next;
            check->prev = NULL;
            num1 = check;
            pos = 1;
        }

        if(argv[3][0] == '+')
        {
            check1 = check1->next;
            check1->prev = NULL;
            num2 = check1;
            pos = 1;
        }

        if(argv[1][0] == '-')
        {
            check = check->next;
            check->prev = NULL;
            num1 = check;
            sign = 1;
            argv[2][0] = '-';
        }

        if(argv[3][0] == '-')
        {
            check1 = check1->next;
            check1->prev = NULL;
            num2 = check1;

            if(sign == 1)
            {
                argv[2][0] = '+';
            }
            else
            {
                argv[2][0] = '-';
            }
        }
    }
    else if(argv[2][0] == '-')
    {
        if(argv[1][0] == '+')
        {
            check = check->next;
            check->prev = NULL;
            num1 = check;
        }

        if(argv[3][0] == '+')
        {
            check1 = check1->next;
            check1->prev = NULL;
            num2 = check1;
        }
        
        if(argv[1][0] == '-')
        {
            check = check->next;
            check->prev = NULL;
            num1 = check;
            sign = 1;
            argv[2][0] = '+';
        }
        if(argv[3][0] == '-')
        {
            check1 = check1->next;
            check1->prev = NULL;
            num2 = check1;
            if(sign == 1)
            {
                argv[2][0] = '-';
            }
            else
            {
                argv[2][0] = '+';
            }
        }

    }
    else if(argv[2][0] == 'x')
    {
        if(argv[1][0] == '+')
        {
            check = check->next;
            check->prev = NULL;
            num1 = check;
        }

        if(argv[3][0] == '+')
        {
            check1 = check1->next;
            check1->prev = NULL;
            num2 = check1;
        }
        if(argv[1][0] == '-')
        {
            check = check->next;
            check->prev = NULL;

            num1 = check;
            sign = 1;
        }
        if(argv[3][0] == '-')
        {
            check1 = check1->next;
            check1->prev = NULL;

            num2 = check1;
            if(sign == 1)
            {
                sign = 0;
            }
            else
            {
                sign = 1;
            }
        }
    }
    else if(argv[2][0] == '/')
    {
         if(argv[1][0] == '+')
        {
            check = check->next;
            check->prev = NULL;
            num1 = check;
        }

        if(argv[3][0] == '+')
        {
            check1 = check1->next;
            check1->prev = NULL;
            num2 = check1;
        }
        if(argv[1][0] == '-')
        {
            check = check->next;
            check->prev = NULL;

            num1 = check;
            sign = 1;
        }
        if(argv[3][0] == '-')
        {
            check1 = check1->next;
            check1->prev = NULL;

            num2 = check1;
            if(sign == 1)
            {
                sign = 0;
            }
            else
            {
                sign = 1;
            }
        }
    }

    switch(argv[2][0])
    {
        case '+': 
                printf("Addition operation have to perform\n");
        
                if(Addition(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == SUCCESS)
                {
                    if(sign == 1)
                    {
                        apc *temp = res;
                        temp->data = -1 * temp->data;
                        res = temp;
                    }
                    print_list(&res);
                }
                else if(Addition(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == LIST_EMPTY)
                {
                    printf("INFO : List is empty\n");

                }
                break;

        case '-': 
                printf("Subtraction operation have to perform\n");
                if(Subtraction(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == SUCCESS)
                {
                    if(sign == 1)
                    {
                        apc *temp = res;
                        temp->data = -1 * temp->data;
                        res = temp;
                    }
                    print_list(&res);
                }
                else if(Subtraction(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == LIST_EMPTY)
                {
                    printf("INFO : List is empty\n");

                }
                break;

        //case '*':
        case 'x': 
                printf("Multiplication operation have to perform\n");
                if(Multiplication(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == SUCCESS)
                {
                    if(sign == 1)
                    {
                        apc *temp = res;
                        temp->data = -1 * temp->data;
                        res = temp;
                    }
                    print_list(&res);
                }
                else if(Multiplication(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == LIST_EMPTY)
                {
                    printf("INFO : List is empty\n");

                }
                break;

        case '/': 
                printf("Division operation have to perform\n");

                if(Division(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == SUCCESS)
                {
                    if(sign == 1)
                    {
                        apc *temp = res;
                        temp->data = -1 * temp->data;
                        res = temp;
                    }
                    print_list(&res);   
                }
                else if(Division(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == LIST_EMPTY)
                {
                    printf("INFO : List is empty\n");

                }
                else if(Division(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == FAILURE)
                {
                    printf("RESULT = 0\n");
                }
                else if(Division(&num1 , &tail1 , &num2 , &tail2 , &res , &tailres) == ZERO)
                {
                    printf("ERROR: Division by zero\n");
                }
                break;
        default:
                printf("Error : Invalid operator\n");
    }

    return 0;
}