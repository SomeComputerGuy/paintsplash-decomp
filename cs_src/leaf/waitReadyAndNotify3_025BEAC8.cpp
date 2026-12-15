#include "paintsplash.h"

struct WaitState025BEAC8 {
    u8 _pad0x228[0x228];
    be<u32> mField0x228;
};

PAINTSPLASH_OFFSET(WaitState025BEAC8, mField0x228, 0x228);

static void waitReadyAndNotify3_025BEAC8(WaitState025BEAC8* self)
{
    PAINTSPLASH_FUNC(0x025BEAC8, void, self);
    while (gabi::call<s32>(0x025BE258, self) == 0) {
        u32 systemInfo = gabi::call<u32>(0xC0004690u, 0u);
        u32 busSpeed = gabi::load<u32>(systemInfo);
        u32 scaled = ((busSpeed << 30) | (busSpeed >> 2)) & 0x3FFFFFFFu;
        u32 ticks = gabi::call<u32>(0x0274E044, 0u, scaled, 0u, 1000u);
        gabi::call<void>(0xC0004798u, ticks);
    }
    if (self->mField0x228 == 4u) {
        gabi::call<void>(0x025BE5A8, self, 3u);
    }
}

VERIFY(0x025BEAC8, waitReadyAndNotify3_025BEAC8);
