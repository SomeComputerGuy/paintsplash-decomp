#include "paintsplash.h"

struct WaitState025BEFF0 {
    u8 _pad0x228[0x228];
    be<u32> mField0x228;
};

PAINTSPLASH_OFFSET(WaitState025BEFF0, mField0x228, 0x228);

static void waitReadyAndNotify6_025BEFF0(WaitState025BEFF0* self)
{
    PAINTSPLASH_FUNC(0x025BEFF0, void, self);
    while (gabi::call<s32>(0x025BE258, self) == 0) {
        u32 systemInfo = gabi::call<u32>(0xC0004690u, 0u);
        u32 busSpeed = gabi::load<u32>(systemInfo);
        u32 scaled = ((busSpeed << 30) | (busSpeed >> 2)) & 0x3FFFFFFFu;
        u32 ticks = gabi::call<u32>(0x0274E044, 0u, scaled, 0u, 1000u);
        gabi::call<void>(0xC0004798u, ticks);
    }
    if (self->mField0x228 == 7u) {
        gabi::call<void>(0x025BE5A8, self, 6u);
    }
}

VERIFY(0x025BEFF0, waitReadyAndNotify6_025BEFF0);
