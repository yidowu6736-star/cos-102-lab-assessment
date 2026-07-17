#include <stdio.h>

int main(void)
{
    int firstAngle, secondAngle, thirdAngle;

    /* Only two angles are entered; the final angle is calculated below. */
    printf("Enter the first angle: ");
    scanf("%d", &firstAngle);

    printf("Enter the second angle: ");
    scanf("%d", &secondAngle);

    /* The three interior angles of any triangle have a total of 180 degrees. */
    thirdAngle = 180 - firstAngle - secondAngle;

    /* A triangle cannot contain a zero or negative angle. */
    if (firstAngle <= 0 || secondAngle <= 0 || thirdAngle <= 0)
    {
        printf("The angles entered cannot form a triangle.\n");
    }
    else
    {
        printf("The third angle is %d degrees.\n", thirdAngle);

        /* A right-angled triangle has one angle measuring exactly 90 degrees. */
        if (firstAngle == 90 || secondAngle == 90 || thirdAngle == 90)
        {
            printf("This is a right-angled triangle.\n");
        }
        else
        {
            printf("This is not a right-angled triangle.\n");
        }
    }

    return 0;
}
