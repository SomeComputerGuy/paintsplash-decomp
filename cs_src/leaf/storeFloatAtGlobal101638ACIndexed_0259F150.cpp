#include "paintsplash.h"

static void storeFloatAtGlobal101638ACIndexed_0259F150(u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x0259F150, void, index, value);
    *gabi::at<be<f32>>(0x101638ACu + ((index << 2) & 0xFFFFFFFCu)) = value;
}

VERIFY(0x0259F150, storeFloatAtGlobal101638ACIndexed_0259F150);
