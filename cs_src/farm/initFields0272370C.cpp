#include "paintsplash.h"

struct Object0272370C {
    be<u32> mField0x00;
    u8 _pad0x04[0x0C];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object0272370C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0272370C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0272370C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0272370C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0272370C, mField0x20, 0x20);
PAINTSPLASH_SIZE(Object0272370C, 0x24);

static void initFields0272370C(Object0272370C* self)
{
    PAINTSPLASH_FUNC(0x0272370C, void, self);
    self->mField0x1C = self->mField0x00 = self->mField0x14 = self->mField0x18 = self->mField0x10 = 0;
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(self) + 4u), 3u);
    self->mField0x20 = 0;
}

VERIFY(0x0272370C, initFields0272370C);
