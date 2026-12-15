#include "paintsplash.h"

struct Holder021DF7B4 {
    be<f32> mValue;
};

static f32 clampLow021DF7B4(Holder021DF7B4* a, Holder021DF7B4* b, Holder021DF7B4* c)
{
    PAINTSPLASH_FUNC(0x021DF7B4, f32, a, b, c);
    f32 av = a->mValue, bv = b->mValue;
    if (av < bv) {
        return bv;
    }
    f32 cv = c->mValue;
    return cv - av >= 0.0f ? av : cv;
}

VERIFY(0x021DF7B4, clampLow021DF7B4);
