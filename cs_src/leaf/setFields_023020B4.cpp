#include "paintsplash.h"

struct Object023020B4 {
    u8 _pad0x8918[0x8918];
    be<u32> mField0x8918;
    u8 _pad0x19[0x19];
    be<u8> mField0x8935;
};

PAINTSPLASH_OFFSET(Object023020B4, mField0x8918, 0x8918);
PAINTSPLASH_OFFSET(Object023020B4, mField0x8935, 0x8935);

static void setFields_023020B4(Object023020B4* self)
{
    PAINTSPLASH_FUNC(0x023020B4, void, self);
    self->mField0x8918 = 2; self->mField0x8935 = 0;
}

VERIFY(0x023020B4, setFields_023020B4);
