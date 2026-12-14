#include "paintsplash.h"

struct SetterOwner025EC310 {
    u32 _pad0x4[1];
    be<u32> mField0x04;
    be<u8> mField0x08;
    u8 _pad0x09[0x1B];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(SetterOwner025EC310, mField0x04, 0x04);
PAINTSPLASH_OFFSET(SetterOwner025EC310, mField0x08, 0x08);
PAINTSPLASH_OFFSET(SetterOwner025EC310, mField0x24, 0x24);

static void setField0x24_025EC310(SetterOwner025EC310* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025EC310, void, self, value);
    self->mField0x24 = value;
    if (value != 0) {
        self->mField0x04 = 3;
        gabi::call<void>(0x025EC1C8, self);
    } else {
        gabi::call<void>(0x025EC2C8, self);
    }
}

VERIFY(0x025EC310, setField0x24_025EC310);
