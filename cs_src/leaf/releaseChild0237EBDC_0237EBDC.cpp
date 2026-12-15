#include "paintsplash.h"

struct ReleaseObject0237EBDC {
    be<u32> mField0x0;
    be<u32> mChild0x4;
};

PAINTSPLASH_OFFSET(ReleaseObject0237EBDC, mChild0x4, 0x4);

static void releaseChild0237EBDC(ReleaseObject0237EBDC* self)
{
    PAINTSPLASH_FUNC(0x0237EBDC, void, self);
    u32 child = self->mChild0x4;
    if (child != 0) {
        gabi::call<void>(0x0241413C, child);
        self->mChild0x4 = 0;
    }
}

VERIFY(0x0237EBDC, releaseChild0237EBDC);
