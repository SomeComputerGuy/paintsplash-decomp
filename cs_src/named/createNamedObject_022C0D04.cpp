#include "paintsplash.h"

struct NamedObject022C0D04 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022C0D04, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022C0D04, 0x2C);

static NamedObject022C0D04* createNamedObject_022C0D04(NamedObject022C0D04* self)
{
    PAINTSPLASH_FUNC(0x022C0D04, NamedObject022C0D04*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022C0D04*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022C0D04*>(0x02254860, self, 0x10030C18u, 0x0000000Bu);
    self->mField0x28 = 0x10030F80u;
    return self;
}

VERIFY(0x022C0D04, createNamedObject_022C0D04);
