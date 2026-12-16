#include "paintsplash.h"

struct Object02258D5C {
    u8 _pad0x20[0x20];
    be<u32> mMask0x20;
};

PAINTSPLASH_OFFSET(Object02258D5C, mMask0x20, 0x20);

static u32 andNotMaskFromCall02258D5C(Object02258D5C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02258D5C, u32, self, arg);
    u32 mask = gabi::call<u32>(0x02258828, arg);
    self->mMask0x20 = self->mMask0x20 & ~mask;
    return mask;
}

VERIFY(0x02258D5C, andNotMaskFromCall02258D5C);
