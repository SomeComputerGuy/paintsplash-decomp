#include "paintsplash.h"

struct IngameUi0227280C {
    u8 _pad0xDC[0xDC];
    be<u32> mPausePhase;
};

PAINTSPLASH_OFFSET(IngameUi0227280C, mPausePhase, 0xDC);

static u32 clear0227280C(IngameUi0227280C* self)
{
    PAINTSPLASH_FUNC(0x0227280C, u32, self);
    u32 target = self->mPausePhase;
    u32 result = gabi::call<u32>(0x0241406C, target);
    self->mPausePhase = 0;
    return result;
}

VERIFY(0x0227280C, clear0227280C);
