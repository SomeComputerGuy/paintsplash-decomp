#include "paintsplash.h"
#include "Class_10011048.h"

static s32 setFields0x203C_020E9A2C(Class_10011048* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x020E9A2C, s32, self, first, second, third);
    if ((first == 0 && second != 0) || (first != 0 && second == 0)) {
        return -5;
    }
    self->mCallback0x203C = first, self->mFunc0x2040 = second, self->mArgument0x2044 = third;
    return 0;
}

VERIFY(0x020E9A2C, setFields0x203C_020E9A2C);
