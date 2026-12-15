#include "paintsplash.h"

struct FloatKey022FF7C8 {
    u8 _pad0x18[0x18];
    be<f32> mKey;
};

PAINTSPLASH_OFFSET(FloatKey022FF7C8, mKey, 0x18);

static s32 compareFloatKeyDesc_022FF7C8(FloatKey022FF7C8* first, FloatKey022FF7C8* second)
{
    PAINTSPLASH_FUNC(0x022FF7C8, s32, first, second);
    f32 firstKey = first->mKey; f32 secondKey = second->mKey;
    if (firstKey > secondKey)
        return -1;
    if (firstKey < secondKey)
        return 1;
    return gabi::ea(first) < gabi::ea(second) ? -1 : 1;
}

VERIFY(0x022FF7C8, compareFloatKeyDesc_022FF7C8);
