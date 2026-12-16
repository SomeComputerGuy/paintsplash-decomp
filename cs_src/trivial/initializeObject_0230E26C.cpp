#include "paintsplash.h"

struct Buffer0230E26C {
    u8 _pad0x0[0x8];
    be<u32> mType0x8;
    u8 _pad0xC[0x24];
};

PAINTSPLASH_OFFSET(Buffer0230E26C, mType0x8, 0x8);
PAINTSPLASH_SIZE(Buffer0230E26C, 0x30);

static Buffer0230E26C* initializeObject_0230E26C(Buffer0230E26C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0230E26C, Buffer0230E26C*, self, value);
    if (!self) {
        self = gabi::call<Buffer0230E26C*>(0x02413DAC, 0x30u);
        if (!self) return self;
    }
    gabi::call<void>(0x0230CD28, self, value);
    self->mType0x8 = 0x100364A4u;
    return self;
}

VERIFY(0x0230E26C, initializeObject_0230E26C);
