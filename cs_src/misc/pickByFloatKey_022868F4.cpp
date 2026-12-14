#include "paintsplash.h"

struct FloatKey022868F4 {
    u8 _pad0x0C[0x0C];
    be<f32> mKey0x0C;
};

PAINTSPLASH_OFFSET(FloatKey022868F4, mKey0x0C, 0x0C);

static FloatKey022868F4* pickByFloatKey_022868F4(u32 unused, FloatKey022868F4* first, FloatKey022868F4* second)
{
    PAINTSPLASH_FUNC(0x022868F4, FloatKey022868F4*, unused, first, second);
    f32 firstKey;
    f32 secondKey;
    firstKey = first->mKey0x0C, secondKey = second->mKey0x0C;
    if (firstKey <= secondKey) {
        return firstKey < secondKey ? first : nullptr;
    }
    return second;
}

VERIFY(0x022868F4, pickByFloatKey_022868F4);
