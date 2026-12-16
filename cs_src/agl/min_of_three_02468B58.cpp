#include "paintsplash.h"

static f32 minOfMax_02468B58(f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02468B58, f32, first, second, third);
    if (first < second) return (third < second) ? third : second;
    return (third < first) ? third : first;
}

VERIFY(0x02468B58, minOfMax_02468B58);
