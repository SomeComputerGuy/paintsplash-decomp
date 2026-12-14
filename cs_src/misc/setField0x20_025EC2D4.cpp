#include "paintsplash.h"

struct SetterOwner025EC2D4 {
    u32 _pad0x4[1];
    be<u32> mField0x04;
    be<u8> mField0x08;
    u8 _pad0x09[0x17];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(SetterOwner025EC2D4, mField0x04, 0x04);
PAINTSPLASH_OFFSET(SetterOwner025EC2D4, mField0x08, 0x08);
PAINTSPLASH_OFFSET(SetterOwner025EC2D4, mField0x20, 0x20);

static void setField0x20_025EC2D4(SetterOwner025EC2D4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025EC2D4, void, self, value);
    self->mField0x20 = value;
    if (value != 0) {
        self->mField0x04 = 2;
        gabi::call<void>(0x025EC1C8, self);
    } else {
        gabi::call<void>(0x025EC2C8, self);
    }
}

VERIFY(0x025EC2D4, setField0x20_025EC2D4);
