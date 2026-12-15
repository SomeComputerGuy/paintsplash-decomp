#include "paintsplash.h"

struct Created02012350 {
    u8 _pad0x10[0x49];
    be<u8> mFlag0x49;
};

struct Outer02012350 {
    u8 _pad0x4[0x4];
    be<u32> mCreated0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Created02012350, mFlag0x49, 0x49);
PAINTSPLASH_OFFSET(Outer02012350, mCreated0x4, 0x4);
PAINTSPLASH_OFFSET(Outer02012350, mField0x8, 0x8);

static void createAndLinkObject_02012350(Outer02012350* self)
{
    PAINTSPLASH_FUNC(0x02012350, void, self);
    u32 created = gabi::call<u32>(0x020122F8, self);
    self->mCreated0x4 = created;
    gabi::store<u8>(created + 0x49u, 1u);
    u32 linked = gabi::load<u32>(gabi::ea(self) + 4u);
    gabi::store<u32>(linked + 4u, linked);
    linked = gabi::load<u32>(gabi::ea(self) + 4u);
    gabi::store<u32>(linked, linked);
    linked = gabi::load<u32>(gabi::ea(self) + 4u);
    gabi::store<u32>(linked + 8u, linked);
    self->mField0x8 = 0u;
}

VERIFY(0x02012350, createAndLinkObject_02012350);
