#include "paintsplash.h"

struct Obj0240CC54 {
    u8 _pad0x1D8[0x1D8];
    be<s32> mField0x1D8;
};

PAINTSPLASH_OFFSET(Obj0240CC54, mField0x1D8, 0x1D8);

static u32 isField0x1D8AtLeastGlobal_0240CC54(Obj0240CC54* self)
{
    PAINTSPLASH_FUNC(0x0240CC54, u32, self);
    s32 value = self->mField0x1D8, threshold = *gabi::at<be<s32>>(0x100B568Cu);
    return value >= threshold ? 1u : 0u;
}

VERIFY(0x0240CC54, isField0x1D8AtLeastGlobal_0240CC54);
