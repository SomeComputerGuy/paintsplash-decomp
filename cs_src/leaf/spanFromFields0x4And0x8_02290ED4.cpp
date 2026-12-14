#include "paintsplash.h"

struct SpanFields02290ED4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(SpanFields02290ED4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SpanFields02290ED4, mField0x8, 0x8);

static u32 spanFromFields0x4And0x8_02290ED4(SpanFields02290ED4* self)
{
    PAINTSPLASH_FUNC(0x02290ED4, u32, self);
    if (self->mField0x4 == 0u) {
        return 0u;
    }
    return (u32)((s32)(self->mField0x8 - self->mField0x4) >> 3);
}

VERIFY(0x02290ED4, spanFromFields0x4And0x8_02290ED4);
