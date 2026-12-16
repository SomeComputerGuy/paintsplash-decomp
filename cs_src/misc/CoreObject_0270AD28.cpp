#include "paintsplash.h"

struct CoreObject0270AD28 {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    u8 mField0x8;
};

PAINTSPLASH_OFFSET(CoreObject0270AD28, mField0x0, 0);
PAINTSPLASH_OFFSET(CoreObject0270AD28, mField0x8, 8);
PAINTSPLASH_SIZE(CoreObject0270AD28, 9);

static void initializeCoreObject0270AD28(CoreObject0270AD28* self)
{
    PAINTSPLASH_FUNC(0x0270AD28, void, self);
    gabi::call<void>(0x0270C9BC, gabi::ea(self) + 8u);
    self->mField0x0 = 5u;
}

VERIFY(0x0270AD28, initializeCoreObject0270AD28);
