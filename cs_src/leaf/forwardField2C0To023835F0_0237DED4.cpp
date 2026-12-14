#include "paintsplash.h"

struct Object0237DED4 {
    u8 _pad0x2C0[0x2C0];
    be<u32> mField0x2C0;
};

PAINTSPLASH_OFFSET(Object0237DED4, mField0x2C0, 0x2C0);

static void forwardField2C0To023835F0_0237DED4(Object0237DED4* self)
{
    PAINTSPLASH_FUNC(0x0237DED4, void, self);
    gabi::call<void>(0x023835F0, (u32)self->mField0x2C0, self);
}

VERIFY(0x0237DED4, forwardField2C0To023835F0_0237DED4);
