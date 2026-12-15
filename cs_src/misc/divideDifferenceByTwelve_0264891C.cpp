#include "paintsplash.h"

struct Stats0264891C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Stats0264891C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Stats0264891C, mField0x8, 0x8);

static u32 divideDifferenceByTwelve_0264891C(Stats0264891C* self)
{
    PAINTSPLASH_FUNC(0x0264891C, u32, self);
    s32 first = (s32)self->mField0x4;
    if (first == 0) {
        return 0u;
    }
    s32 difference = (s32)self->mField0x8 - first;
    return (u32)(difference / 12);
}

VERIFY(0x0264891C, divideDifferenceByTwelve_0264891C);
