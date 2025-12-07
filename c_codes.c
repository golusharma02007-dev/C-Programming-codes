1. Write a C program to add two integers.
#include <stdio.h>
int main() {
    int a, b, sum;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    sum = a + b;
    printf("Sum = %d", sum);
    return 0;
}


Sample Output:
Enter two numbers: 5 7
Sum = 12

2. Program to find even or odd.
#include <stdio.h>
int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    if(n % 2 == 0)
        printf("Even");
    else
        printf("Odd");
    return 0;
}


Output:
Enter number: 4
Even

3. Program to print first 10 natural numbers using loop.
#include <stdio.h>
int main() {
    for(int i=1; i<=10; i++)
        printf("%d ", i);
    return 0;
}


Output:
1 2 3 4 5 6 7 8 9 10

4. Program to find factorial of a number.
#include <stdio.h>
int main() {
    int n, fact = 1;
    scanf("%d", &n);
    for(int i=1; i<=n; i++)
        fact *= i;
    printf("Factorial = %d", fact);
    return 0;
}


Output:
5
Factorial = 120

5. Program to swap two numbers using third variable.
#include <stdio.h>
int main() {
    int a=5, b=10, temp;
    temp = a;
    a = b;
    b = temp;
    printf("a=%d b=%d", a, b);
}


Output:
a=10 b=5

6. Program to swap two numbers without third variable.
#include <stdio.h>
int main() {
    int a=5, b=7;
    a = a + b;
    b = a - b;
    a = a - b;
    printf("a=%d b=%d", a, b);
}


Output:
a=7 b=5

7. Program to find largest of 3 numbers.
#include <stdio.h>
int main() {
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c) printf("%d is largest",a);
    else if(b>c) printf("%d is largest",b);
    else printf("%d is largest",c);
}


Output:
3 9 2
9 is largest

8. Program to check whether number is positive, negative or zero.
#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    if(n>0) printf("Positive");
    else if(n<0) printf("Negative");
    else printf("Zero");
}


Output:
0
Zero

9. Program to print Fibonacci series.
#include <stdio.h>
int main() {
    int n=10, a=0, b=1, c;
    for(int i=1;i<=n;i++){
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}


Output:
0 1 1 2 3 5 8 13 21 34

10. Program to check prime number.
#include <stdio.h>
int main() {
    int n, flag = 1;
    scanf("%d",&n);
    for(int i=2; i<=n/2; i++){
        if(n % i == 0){
            flag = 0;
            break;
        }
    }
    if(flag) printf("Prime");
    else printf("Not Prime");
}


Output:
7
Prime

11. Array Program – Find sum of elements of array.
#include <stdio.h>
int main() {
    int a[5]={1,2,3,4,5}, sum=0;
    for(int i=0;i<5;i++)
        sum += a[i];
    printf("Sum = %d", sum);
}


Output:
Sum = 15

12. Array Program – Find largest element.
#include <stdio.h>
int main(){
    int a[5]={10,25,5,7,20};
    int max=a[0];
    for(int i=1;i<5;i++){
        if(a[i]>max) max=a[i];
    }
    printf("Max = %d", max);
}


Output:
Max = 25

13. String Program – Count length of string (without strlen).
#include <stdio.h>
int main(){
    char s[50]="Anuj";
    int i=0;
    while(s[i] != '\0') i++;
    printf("Length = %d", i);
}


Output:
Length = 4

14. String Program – Reverse string.
#include <stdio.h>
#include <string.h>
int main(){
    char s[50]="hello", r[50];
    int j=0;
    for(int i=strlen(s)-1; i>=0; i--)
        r[j++] = s[i];
    r[j] = '\0';
    printf("Reversed: %s", r);
}


Output:
Reversed: olleh

15. Pointer Program – Print value and address.
#include <stdio.h>
int main(){
    int x = 10;
    int *p = &x;
    printf("Value=%d Address=%p", *p, p);
}


Output:
Value=10 Address=0x7ffe…

16. Function Program – Addition using function.
#include <stdio.h>
int add(int a,int b){
    return a+b;
}
int main(){
    printf("%d", add(5,7));
}


Output:
12

17. Structure Program – Student details.
#include <stdio.h>

struct Student {
    int roll;
    char name[20];
};

int main() {
    struct Student s = {10, "Anuj"};
    printf("Roll=%d Name=%s", s.roll, s.name);
}


Output:
Roll=10 Name=Anuj

18. Pattern Program – Print a triangle.
#include <stdio.h>
int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }
}


Output:
*
**

19. While Loop – Sum of digits.
#include <stdio.h>
int main(){
    int n=1234, sum=0;
    while(n>0){
        sum += n%10;
        n /= 10;
    }
    printf("Sum = %d", sum);
}


Output:
Sum = 10

20. Do–while – Menu driven calculator.
#include <stdio.h>
int main(){
    int choice,a,b;
    do{
        printf("\n1.Add\n2.Sub\n3.Exit\n");
        scanf("%d",&choice);

        if(choice==1){
            scanf("%d %d",&a,&b);
            printf("Sum=%d",a+b);
        }
        else if(choice==2){
            scanf("%d %d",&a,&b);
            printf("Sub=%d",a-b);
        }
    }while(choice!=3);
}


Output:
1
5 6
Sum = 11

1. Write a C program to add two integers.
#include <stdio.h>
int main() {
    int a, b, sum;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    sum = a + b;
    printf("Sum = %d", sum);
    return 0;
}


Sample Output:
Enter two numbers: 5 7
Sum = 12

2. Program to find even or odd.
#include <stdio.h>
int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    if(n % 2 == 0)
        printf("Even");
    else
        printf("Odd");
    return 0;
}


Output:
Enter number: 4
Even

3. Program to print first 10 natural numbers using loop.
#include <stdio.h>
int main() {
    for(int i=1; i<=10; i++)
        printf("%d ", i);
    return 0;
}


Output:
1 2 3 4 5 6 7 8 9 10

4. Program to find factorial of a number.
#include <stdio.h>
int main() {
    int n, fact = 1;
    scanf("%d", &n);
    for(int i=1; i<=n; i++)
        fact *= i;
    printf("Factorial = %d", fact);
    return 0;
}


Output:
5
Factorial = 120

5. Program to swap two numbers using third variable.
#include <stdio.h>
int main() {
    int a=5, b=10, temp;
    temp = a;
    a = b;
    b = temp;
    printf("a=%d b=%d", a, b);
}


Output:
a=10 b=5

6. Program to swap two numbers without third variable.
#include <stdio.h>
int main() {
    int a=5, b=7;
    a = a + b;
    b = a - b;
    a = a - b;
    printf("a=%d b=%d", a, b);
}


Output:
a=7 b=5

7. Program to find largest of 3 numbers.
#include <stdio.h>
int main() {
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c) printf("%d is largest",a);
    else if(b>c) printf("%d is largest",b);
    else printf("%d is largest",c);
}


Output:
3 9 2
9 is largest

8. Program to check whether number is positive, negative or zero.
#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    if(n>0) printf("Positive");
    else if(n<0) printf("Negative");
    else printf("Zero");
}


Output:
0
Zero

9. Program to print Fibonacci series.
#include <stdio.h>
int main() {
    int n=10, a=0, b=1, c;
    for(int i=1;i<=n;i++){
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}


Output:
0 1 1 2 3 5 8 13 21 34

10. Program to check prime number.
#include <stdio.h>
int main() {
    int n, flag = 1;
    scanf("%d",&n);
    for(int i=2; i<=n/2; i++){
        if(n % i == 0){
            flag = 0;
            break;
        }
    }
    if(flag) printf("Prime");
    else printf("Not Prime");
}


Output:
7
Prime

11. Array Program – Find sum of elements of array.
#include <stdio.h>
int main() {
    int a[5]={1,2,3,4,5}, sum=0;
    for(int i=0;i<5;i++)
        sum += a[i];
    printf("Sum = %d", sum);
}


Output:
Sum = 15

12. Array Program – Find largest element.
#include <stdio.h>
int main(){
    int a[5]={10,25,5,7,20};
    int max=a[0];
    for(int i=1;i<5;i++){
        if(a[i]>max) max=a[i];
    }
    printf("Max = %d", max);
}


Output:
Max = 25

13. String Program – Count length of string (without strlen).
#include <stdio.h>
int main(){
    char s[50]="Anuj";
    int i=0;
    while(s[i] != '\0') i++;
    printf("Length = %d", i);
}


Output:
Length = 4

14. String Program – Reverse string.
#include <stdio.h>
#include <string.h>
int main(){
    char s[50]="hello", r[50];
    int j=0;
    for(int i=strlen(s)-1; i>=0; i--)
        r[j++] = s[i];
    r[j] = '\0';
    printf("Reversed: %s", r);
}


Output:
Reversed: olleh

15. Pointer Program – Print value and address.
#include <stdio.h>
int main(){
    int x = 10;
    int *p = &x;
    printf("Value=%d Address=%p", *p, p);
}


Output:
Value=10 Address=0x7ffe…

16. Function Program – Addition using function.
#include <stdio.h>
int add(int a,int b){
    return a+b;
}
int main(){
    printf("%d", add(5,7));
}


Output:
12

17. Structure Program – Student details.
#include <stdio.h>

struct Student {
    int roll;
    char name[20];
};

int main() {
    struct Student s = {10, "Anuj"};
    printf("Roll=%d Name=%s", s.roll, s.name);
}


Output:
Roll=10 Name=Anuj

18. Pattern Program – Print a triangle.
#include <stdio.h>
int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }
}


Output:
*
**

19. While Loop – Sum of digits.
#include <stdio.h>
int main(){
    int n=1234, sum=0;
    while(n>0){
        sum += n%10;
        n /= 10;
    }
    printf("Sum = %d", sum);
}


Output:
Sum = 10

20. Do–while – Menu driven calculator.
#include <stdio.h>
int main(){
    int choice,a,b;
    do{
        printf("\n1.Add\n2.Sub\n3.Exit\n");
        scanf("%d",&choice);

        if(choice==1){
            scanf("%d %d",&a,&b);
            printf("Sum=%d",a+b);
        }
        else if(choice==2){
            scanf("%d %d",&a,&b);
            printf("Sub=%d",a-b);
        }
    }while(choice!=3);
}


Output:
1
5 6
Sum = 11