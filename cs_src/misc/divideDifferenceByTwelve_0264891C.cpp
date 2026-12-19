#include "paintsplash.h"
#include "Class_0264891C.h"

static u32 divideDifferenceByTwelve_0264891C(Class_0264891C* self)
{
    PAINTSPLASH_FUNC(0x0264891C, u32, self);
    s32 first = (s32)self->field_0x4;
    if (first == 0) {
        return 0u;
    }
    s32 difference = (s32)self->field_0x8 - first;
    return (u32)(difference / 12);
}

VERIFY(0x0264891C, divideDifferenceByTwelve_0264891C);
