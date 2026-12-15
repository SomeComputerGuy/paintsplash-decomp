#include "paintsplash.h"

struct FloatHolder022F87BC {
    u8 _pad0x12C[0x12C];
    be<f32> mField0x12C;
};

PAINTSPLASH_OFFSET(FloatHolder022F87BC, mField0x12C, 0x12C);

static f32 getGlobalFloat_022F87BC()
{
    PAINTSPLASH_FUNC(0x022F87BC, f32);
    u32 base = *gabi::at<be<u32>>(0x100B5F20u);
    u32 holder = *gabi::at<be<u32>>(base + 0x10000u - 0x76BCu);
    return gabi::at<FloatHolder022F87BC>(holder)->mField0x12C;
}

VERIFY(0x022F87BC, getGlobalFloat_022F87BC);
