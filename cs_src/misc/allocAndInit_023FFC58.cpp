#include "paintsplash.h"

struct Object023FFC58 {
    u8 _pad0x100[0x100];
    be<u32> mField0x100;
    be<u32> mField0x104;
    be<u32> mField0x108;
};

PAINTSPLASH_OFFSET(Object023FFC58, mField0x100, 0x100);
PAINTSPLASH_OFFSET(Object023FFC58, mField0x104, 0x104);
PAINTSPLASH_OFFSET(Object023FFC58, mField0x108, 0x108);

static Object023FFC58* allocAndInit_023FFC58(Object023FFC58* self)
{
    PAINTSPLASH_FUNC(0x023FFC58, Object023FFC58*, self);
    if (self == nullptr) {
        self = gabi::call<Object023FFC58*>(0x02413DAC, 0x10C);
        if (self == nullptr) return nullptr;
    }
    gabi::call<void>(0x0274D65C, self, 0x100u);
    gabi::call<void>(0x02745FEC, self, 8u, 0x20u, 0x023FFC00u);
    self->mField0x100 = 0u, self->mField0x108 = 0u, self->mField0x104 = 0u;
    return self;
}

VERIFY(0x023FFC58, allocAndInit_023FFC58);
