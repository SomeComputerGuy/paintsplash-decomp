#include "paintsplash.h"

struct Object022A6E3C {
    u8 _pad0x00[0x8];
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u8> mField0x10;
    u8 _pad0x11[0x3];
};

PAINTSPLASH_OFFSET(Object022A6E3C, mField0x08, 0x8);
PAINTSPLASH_OFFSET(Object022A6E3C, mField0x0C, 0xC);
PAINTSPLASH_OFFSET(Object022A6E3C, mField0x10, 0x10);
PAINTSPLASH_SIZE(Object022A6E3C, 0x14);

static Object022A6E3C* createObject_022A6E3C(Object022A6E3C* self)
{
    PAINTSPLASH_FUNC(0x022A6E3C, Object022A6E3C*, self);
    if (self == nullptr) {
        self = gabi::call<Object022A6E3C*>(0x02413DAC, 0x14u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<Object022A6E3C*>(0x02294518, self);
    self->mField0x10 = 0, self->mField0x08 = 0x1002D3E4u, self->mField0x0C = 0;
    return self;
}

VERIFY(0x022A6E3C, createObject_022A6E3C);
