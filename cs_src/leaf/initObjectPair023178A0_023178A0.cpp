#include "paintsplash.h"

struct Self023178A0 {
    u8 _pad0x1025[0x1025];
    be<u8> mField0x1025;
    be<u8> mField0x1026;
};

PAINTSPLASH_OFFSET(Self023178A0, mField0x1025, 0x1025);
PAINTSPLASH_OFFSET(Self023178A0, mField0x1026, 0x1026);

static void initObjectPair023178A0(Self023178A0* self)
{
    PAINTSPLASH_FUNC(0x023178A0, void, self);
    u32 first = gabi::call<u32>(0x02265704, self);
    gabi::call<u32>(0x021DF4B0, first, 1u);
    gabi::call<u32>(0x021DF530, first, 0u);
    u32 result = gabi::call<u32>(0x0226846C, self);
    gabi::call<void>(0x0224FC7C, result);
    self->mField0x1025 = 1u, self->mField0x1026 = 0u;
}

VERIFY(0x023178A0, initObjectPair023178A0);
