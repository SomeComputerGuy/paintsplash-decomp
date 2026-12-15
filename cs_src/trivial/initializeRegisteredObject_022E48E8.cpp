#include "paintsplash.h"

struct RegisteredObject022E48E8 {
    u8 _pad0x0[0x28];
    be<u32> mType0x28;
    u8 _pad0x2C[0x4];
};

PAINTSPLASH_OFFSET(RegisteredObject022E48E8, mType0x28, 0x28);
PAINTSPLASH_SIZE(RegisteredObject022E48E8, 0x30);

static RegisteredObject022E48E8* initializeRegisteredObject_022E48E8(RegisteredObject022E48E8* self)
{
    PAINTSPLASH_FUNC(0x022E48E8, RegisteredObject022E48E8*, self);
    if (!self) {
        self = gabi::call<RegisteredObject022E48E8*>(0x02413DAC, 0x30u);
        if (!self) return self;
    }
    gabi::call<void>(0x022E46A0, self, 0x10033C3Cu, 0xFu, 0xAu);
    self->mType0x28 = 0x10033AD4u;
    return self;
}

VERIFY(0x022E48E8, initializeRegisteredObject_022E48E8);
