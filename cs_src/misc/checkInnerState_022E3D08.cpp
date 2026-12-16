#include "paintsplash.h"

struct Self022E3D08 {
    be<u32> mInner;
};

static u32 checkInnerState_022E3D08(Self022E3D08* self)
{
    PAINTSPLASH_FUNC(0x022E3D08, u32, self);
    u32 inner = self->mInner; u32 result = 0;
    if (gabi::call<s32>(0x02267840, inner) != 0 && gabi::call<s32>(0x02267858, inner) == 2) {
        result = 1;
    }
    return result;
}

VERIFY(0x022E3D08, checkInnerState_022E3D08);
