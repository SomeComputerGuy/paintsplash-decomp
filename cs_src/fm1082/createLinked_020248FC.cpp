#include "paintsplash.h"

struct Other020248FC {
    u8 _opaque;
};

struct Link020248FC {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Link020248FC, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Link020248FC, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Link020248FC, mField0x08, 0x08);

static Link020248FC* createLinked_020248FC(Link020248FC* self, Other020248FC* other)
{
    PAINTSPLASH_FUNC(0x020248FC, Link020248FC*, self, other);
    if (!self) {
        self = gabi::call<Link020248FC*>(0x02413DAC, 0xCu);
        if (!self)
            return self;
    }
    self->mField0x00 = 0, self->mField0x04 = gabi::ea(other); u32 fn = gabi::load<u32>(gabi::load<u32>(gabi::ea(other)) + 0x2Cu);
    gabi::call_ptr<void>(fn, other); self->mField0x08 = 0;
    return self;
}

VERIFY(0x020248FC, createLinked_020248FC);
