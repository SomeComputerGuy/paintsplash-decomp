#include "paintsplash.h"

struct Object0239BA14 {
    u8 _pad0xBC[0xBC];
    be<u32> mField0xBC;
};

PAINTSPLASH_OFFSET(Object0239BA14, mField0xBC, 0xBC);

static u32 callIfField0xBCZero_0239BA14(Object0239BA14* self)
{
    PAINTSPLASH_FUNC(0x0239BA14, u32, self);
    gabi::call<void>(0x0238D0B0, self);
    u32 value = self->mField0xBC;
    if ((s32)value != 0)
        value = gabi::call<u32>(0x0239B4D0, value);
    return value;
}

VERIFY(0x0239BA14, callIfField0xBCZero_0239BA14);
