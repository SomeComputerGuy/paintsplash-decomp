#include "paintsplash.h"

struct Self023445A8 {
    u8 _pad0x27C[0x27C];
    be<u32> mField0x27C;
};

PAINTSPLASH_OFFSET(Self023445A8, mField0x27C, 0x27C);

static void copyBufferAndUpdate023445A8(Self023445A8* self)
{
    PAINTSPLASH_FUNC(0x023445A8, void, self);
    u8* base = gabi::at<u8>(gabi::ea(self) + 0x208u);
    gabi::call<void>(0x02343608, base, 1u);
    gabi::call<void>(0x02343648, base, 1u);
    u32 buffer = self->mField0x27C;
    gabi::call<u32>(0xC0004888, buffer, buffer + 0x400000u, 0x200000u);
    gabi::call<void>(0x02343608, base, 0u);
    gabi::call<void>(0x02343648, base, 0u);
}

VERIFY(0x023445A8, copyBufferAndUpdate023445A8);
