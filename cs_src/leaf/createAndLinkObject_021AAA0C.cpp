#include "paintsplash.h"

struct Created021AAA0C {
    u8 _pad0x10[0x15];
    be<u8> mFlag0x15;
};

struct Outer021AAA0C {
    u8 _pad0x4[0x4];
    be<u32> mCreated0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Created021AAA0C, mFlag0x15, 0x15);
PAINTSPLASH_OFFSET(Outer021AAA0C, mCreated0x4, 0x4);
PAINTSPLASH_OFFSET(Outer021AAA0C, mField0x8, 0x8);

static void createAndLinkObject_021AAA0C(Outer021AAA0C* self)
{
    PAINTSPLASH_FUNC(0x021AAA0C, void, self);
    u32 created = gabi::call<u32>(0x021AA9B4, self);
    self->mCreated0x4 = created;
    gabi::store<u8>(created + 0x15u, 1u);
    u32 linked = gabi::load<u32>(gabi::ea(self) + 4u);
    gabi::store<u32>(linked + 4u, linked);
    linked = gabi::load<u32>(gabi::ea(self) + 4u);
    gabi::store<u32>(linked, linked);
    linked = gabi::load<u32>(gabi::ea(self) + 4u);
    gabi::store<u32>(linked + 8u, linked);
    self->mField0x8 = 0u;
}

VERIFY(0x021AAA0C, createAndLinkObject_021AAA0C);
