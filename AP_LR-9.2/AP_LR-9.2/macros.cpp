#include "macros.h"

float macros(float x, float y, float z)
{
    float w = 0;

    if (z > 5)
    {
        float t1 = x * y * y * y; // xy³
        float t2 = x + z;
        float m = (t1 > t2) ? t1 : t2;
        w = m * m;
    }
    else
    {
        float t1 = x - y * z;
        float t2 = x * y + z;
        w = (t1 < t2) ? t1 : t2;
    }

    return w;
}