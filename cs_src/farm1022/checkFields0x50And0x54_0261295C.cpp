#include "paintsplash.h"

struct Self0261295C {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Self0261295C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self0261295C, mField0x54, 0x54);

static s32 checkFields0x50And0x54_0261295C(Self0261295C* self)
{
    PAINTSPLASH_FUNC(0x0261295C, s32, self);
    if (gabi::call<s32>(0x026320CC, (u32)self->mField0x50, 0u) == 0) return 1;
    if (gabi::call<s32>(0x026320CC, (u32)self->mField0x54, 0u) != 0) return 0;
    return 1;
}

VERIFY(0x0261295C, checkFields0x50And0x54_0261295C);
