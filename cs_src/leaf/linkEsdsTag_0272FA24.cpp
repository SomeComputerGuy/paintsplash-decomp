#include "paintsplash.h"

struct Linked0272FA24 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Linked0272FA24, mField0x8, 0x8);

struct Object0272FA24 {
    u8 _pad0x30[0x30];
    gptr<Linked0272FA24> mField0x30;
};

PAINTSPLASH_OFFSET(Object0272FA24, mField0x30, 0x30);

static void linkEsdsTag_0272FA24(Object0272FA24* self)
{
    PAINTSPLASH_FUNC(0x0272FA24, void, self);
    Linked0272FA24* linked = self->mField0x30;
    linked->mField0x0 = 0x65736473u; linked->mField0x8 = gabi::ea(self) + 0x48u;
}

VERIFY(0x0272FA24, linkEsdsTag_0272FA24);
