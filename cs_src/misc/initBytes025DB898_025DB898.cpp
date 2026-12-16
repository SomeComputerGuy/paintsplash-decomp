#include "paintsplash.h"

struct ByteObj025DB898 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x3;
    be<u8> mField0x4;
    u8 _pad0x5[3];
    be<u8> mField0x8;
    be<u8> mField0x9;
    be<u8> mField0xA;
    be<u8> mField0xB;
};

PAINTSPLASH_OFFSET(ByteObj025DB898, mField0xB, 0xB);

static ByteObj025DB898* initBytes025DB898(ByteObj025DB898* self)
{
    PAINTSPLASH_FUNC(0x025DB898, ByteObj025DB898*, self);
    if (self == nullptr) {
        self = gabi::call<ByteObj025DB898*>(0x02413DAC, 0xEu);
        if (self == nullptr)
            return self;
    }
    self->mField0xA = 0, self->mField0x4 = 0x7F, self->mField0xB = 0, self->mField0x1 = 0, self->mField0x2 = 0, self->mField0x0 = 0, self->mField0x8 = 0x40, self->mField0x9 = 0, gabi::call<void>(0xC0004898, gabi::ea(self) + 0xCu, 0xFFFFFFFFu, 2u);
    gabi::call<void>(0xC0004898, gabi::ea(self) + 5u, 0u, 3u);
    return self;
}

VERIFY(0x025DB898, initBytes025DB898);
