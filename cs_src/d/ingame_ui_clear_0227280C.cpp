#include "paintsplash.h"
#include "Class_02272844.h"

static u32 clear0227280C(Class_02272844* self)
{
    PAINTSPLASH_FUNC(0x0227280C, u32, self);
    u32 target = self->mPausePhase;
    u32 result = gabi::call<u32>(0x0241406C, target);
    self->mPausePhase = 0;
    return result;
}

VERIFY(0x0227280C, clear0227280C);
