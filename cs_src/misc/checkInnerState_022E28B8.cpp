#include "paintsplash.h"

struct Self022E28B8 {
    be<u32> mInner;
};

static u32 checkInnerState_022E28B8(Self022E28B8* self)
{
    PAINTSPLASH_FUNC(0x022E28B8, u32, self);
    u32 inner = self->mInner; u32 result = 0;
    if (gabi::call<s32>(0x02267828, inner) != 0 && gabi::call<s32>(0x02267858, inner) == 2) {
        result = 1;
    }
    return result;
}

VERIFY(0x022E28B8, checkInnerState_022E28B8);
