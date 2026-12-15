#include "paintsplash.h"

struct Object021DDE78 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
    u8 _pad0x58[0x8];
    be<u32> mField0x5C;
    u8 _pad0x60[0xD8];
    be<u32> mVtable0x138;
    be<u32> mField0x13C;
    be<u32> mField0x140;
};

PAINTSPLASH_OFFSET(Object021DDE78, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object021DDE78, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object021DDE78, mVtable0x138, 0x138);
PAINTSPLASH_OFFSET(Object021DDE78, mField0x13C, 0x13C);
PAINTSPLASH_OFFSET(Object021DDE78, mField0x140, 0x140);

static Object021DDE78* constructObject021DDE78_021DDE78(Object021DDE78* self)
{
    PAINTSPLASH_FUNC(0x021DDE78, Object021DDE78*, self);
    if (self == nullptr) {
        self = gabi::call<Object021DDE78*>(0x02413DAC, 0x144u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x021DCB40, self);
    self->mField0x13C = 0u, self->mVtable0x138 = 0x10021C2Cu, self->mField0x50 = 0u, self->mField0x5C = 0u, self->mField0x140 = 0u;
    return self;
}

VERIFY(0x021DDE78, constructObject021DDE78_021DDE78);
