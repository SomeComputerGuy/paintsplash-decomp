#include "paintsplash.h"

struct FlagObject0230C55C {
    u8 _pad0x0[109];
    be<u8> mFlag0x6D;
};
PAINTSPLASH_OFFSET(FlagObject0230C55C, mFlag0x6D, 0x6D);

static void callAudioWithFloatIfFlagSetC55C_0230C55C(FlagObject0230C55C* self, f32 argF1)
{
    PAINTSPLASH_FUNC(0x0230C55C, void, self, argF1);
    if (self->mFlag0x6D.get() != 0u) {
        gabi::call<void>(0x025A3060, argF1);
        self->mFlag0x6D = 0u;
    }
}

VERIFY(0x0230C55C, callAudioWithFloatIfFlagSetC55C_0230C55C);
