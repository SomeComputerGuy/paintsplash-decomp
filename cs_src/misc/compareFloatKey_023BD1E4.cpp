#include "paintsplash.h"

struct FloatKey023BD1E4 {
    u8 _pad0x18[0x18];
    be<f32> mKey;
};

PAINTSPLASH_OFFSET(FloatKey023BD1E4, mKey, 0x18);

static s32 compareFloatKey_023BD1E4(FloatKey023BD1E4* first, FloatKey023BD1E4* second)
{
    PAINTSPLASH_FUNC(0x023BD1E4, s32, first, second);
    f32 firstKey = first->mKey; f32 secondKey = second->mKey;
    if (firstKey < secondKey)
        return -1;
    if (firstKey > secondKey)
        return 1;
    return gabi::ea(first) < gabi::ea(second) ? -1 : 1;
}

VERIFY(0x023BD1E4, compareFloatKey_023BD1E4);
