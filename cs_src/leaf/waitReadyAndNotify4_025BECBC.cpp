#include "paintsplash.h"

struct WaitState025BECBC {
    u8 _pad0x228[0x228];
    be<u32> mField0x228;
};

PAINTSPLASH_OFFSET(WaitState025BECBC, mField0x228, 0x228);

static void waitReadyAndNotify4_025BECBC(WaitState025BECBC* self)
{
    PAINTSPLASH_FUNC(0x025BECBC, void, self);
    while (gabi::call<s32>(0x025BE258, self) == 0) {
        u32 systemInfo = gabi::call<u32>(0xC0004690u, 0u);
        u32 busSpeed = gabi::load<u32>(systemInfo);
        u32 scaled = ((busSpeed << 30) | (busSpeed >> 2)) & 0x3FFFFFFFu;
        u32 ticks = gabi::call<u32>(0x0274E044, 0u, scaled, 0u, 1000u);
        gabi::call<void>(0xC0004798u, ticks);
    }
    if (self->mField0x228 == 5u) {
        gabi::call<void>(0x025BE5A8, self, 4u);
    }
}

VERIFY(0x025BECBC, waitReadyAndNotify4_025BECBC);
