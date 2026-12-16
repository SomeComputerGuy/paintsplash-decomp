#include "paintsplash.h"

struct Self02271BEC {
    be<u32> mField0x0;
    be<u8> mField0x4;
    be<u8> mField0x5;
    be<u8> mField0x6;
    be<u8> mField0x7;
    be<u8> mField0x8;
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Self02271BEC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self02271BEC, mField0x5, 0x5);
PAINTSPLASH_OFFSET(Self02271BEC, mField0x6, 0x6);
PAINTSPLASH_OFFSET(Self02271BEC, mField0x7, 0x7);
PAINTSPLASH_OFFSET(Self02271BEC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self02271BEC, mField0x9, 0x9);

static void init02271BEC(Self02271BEC* self)
{
    PAINTSPLASH_FUNC(0x02271BEC, void, self);
    self->mField0x6 = 0, self->mField0x8 = 0xFF, self->mField0x5 = 1, self->mField0x0 = 0, self->mField0x7 = 0, self->mField0x9 = 0;
    u32 result = gabi::call<u32>(0x02413CF0, 1);
    self->mField0x4 = (result == 0) ? 1 : 0;
}

VERIFY(0x02271BEC, init02271BEC);
