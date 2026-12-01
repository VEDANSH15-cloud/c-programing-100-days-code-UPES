


#include <stdio.h>

struct rectangle
{
    float length;
    float breadth;
    float area;
    float perimeter;
};

int main()
{
    struct rectangle x [10];
    int i;
    for ( i=0;i<=9;i++)
    {

    printf("Enter length: ");
    scanf("%f", &x[i].length);

    printf("Enter breadth: ");
    scanf("%f", &x[i].breadth);

    x[i].area = x[i].length * x[i].breadth;
    x[i].perimeter = 2 * (x[i].length + x[i].breadth);

    printf("Area = %f\n", x[i].area);
    printf("Perimeter = %f\n", x[i].perimeter);
     printf("Size of structure = %zu bytes\n", sizeof(struct rectangle));
    printf("Size of one variable = %zu bytes\n", sizeof(x[0]));
    printf("Size of array = %zu bytes\n", sizeof(x));


    }
    return 0;
}
#include <stdio.h>

struct rectangle
{
    int length;
    int breadth;
    int area;
    int perimeter;
};

int main()
{
    struct rectangle r;

    printf("Enter length: ");
    scanf("%d", &r.length);

    printf("Enter breadth: ");
    scanf("%d", &r.breadth);

    r.area = r.length * r.breadth;
    r.perimeter = 2 * (r.length + r.breadth);

    printf("Area = %d\n", r.area);
    printf("Perimeter = %d\n", r.perimeter);

    return 0;
}

