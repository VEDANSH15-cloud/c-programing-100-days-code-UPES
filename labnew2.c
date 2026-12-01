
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

    printf("Size of structure = %zu bytes\n", sizeof(struct rectangle));
    printf("Size of variable = %zu bytes\n", sizeof(r));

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
