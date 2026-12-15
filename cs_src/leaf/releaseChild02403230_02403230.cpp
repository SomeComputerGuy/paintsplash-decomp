#include "paintsplash.h"

struct ReleaseObject02403230 {
    be<u32> mField0x0;
    be<u32> mChild0x4;
};

PAINTSPLASH_OFFSET(ReleaseObject02403230, mChild0x4, 0x4);

static void releaseChild02403230(ReleaseObject02403230* self)
{
    PAINTSPLASH_FUNC(0x02403230, void, self);
    u32 child = self->mChild0x4;
    if (child != 0) {
        gabi::call<void>(0x02374598, child);
        self->mChild0x4 = 0;
    }
}

VERIFY(0x02403230, releaseChild02403230);
