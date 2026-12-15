#include "paintsplash.h"

struct FlagObject0230C59C {
    u8 _pad0x0[110];
    be<u8> mFlag0x6E;
};
PAINTSPLASH_OFFSET(FlagObject0230C59C, mFlag0x6E, 0x6E);

static void callAudioWithFloatIfFlagSetC59C_0230C59C(FlagObject0230C59C* self, f32 argF1)
{
    PAINTSPLASH_FUNC(0x0230C59C, void, self, argF1);
    if (self->mFlag0x6E.get() != 0u) {
        gabi::call<void>(0x025A4034, argF1);
        self->mFlag0x6E = 0u;
    }
}

VERIFY(0x0230C59C, callAudioWithFloatIfFlagSetC59C_0230C59C);
