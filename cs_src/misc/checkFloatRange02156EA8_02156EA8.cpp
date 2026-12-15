#include "paintsplash.h"

struct FloatRangeVtable02156EA8 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct FloatRangeSelf02156EA8 {
    u8 _pad0x4[0x4];
    gptr<FloatRangeVtable02156EA8> mVtable0x4;
};

PAINTSPLASH_OFFSET(FloatRangeVtable02156EA8, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(FloatRangeSelf02156EA8, mVtable0x4, 0x4);

static u32 checkFloatRange02156EA8_02156EA8(FloatRangeSelf02156EA8* self, u32 argument0x4, u32 argument0x5, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02156EA8, u32, self, argument0x4, argument0x5, first, second, third);
    u32 handler = self->mVtable0x4->mFunc0x34.get();
    u32 result = gabi::call_ptr<u32>(handler, self, argument0x4, argument0x5, first, second, third);
    if (result == 0) {
        f32 limit = *gabi::at<be<f32>>(0x1001B040u);
        if (second > limit)
            return 0;
        return 1;
    }
    f32 limit = *gabi::at<be<f32>>(0x1001B0CCu);
    if (second < limit)
        return 1;
    u32 helperResult = gabi::call<u32>(0x02156C5C, self, argument0x4, argument0x5, first, second, third);
    return helperResult == 0 ? 0u : 1u;
}

VERIFY(0x02156EA8, checkFloatRange02156EA8_02156EA8);
