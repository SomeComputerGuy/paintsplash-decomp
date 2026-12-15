#include "paintsplash.h"

struct FlagObject0230C51C {
    u8 _pad0x0[108];
    be<u8> mFlag0x6C;
};
PAINTSPLASH_OFFSET(FlagObject0230C51C, mFlag0x6C, 0x6C);

static void callAudioWithFloatIfFlagSetC51C_0230C51C(FlagObject0230C51C* self, f32 argF1)
{
    PAINTSPLASH_FUNC(0x0230C51C, void, self, argF1);
    if (self->mFlag0x6C.get() != 0u) {
        gabi::call<void>(0x025A2BF0, argF1);
        self->mFlag0x6C = 0u;
    }
}

VERIFY(0x0230C51C, callAudioWithFloatIfFlagSetC51C_0230C51C);
