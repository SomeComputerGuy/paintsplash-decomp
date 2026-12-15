#include "paintsplash.h"

struct Created020122A0 {
    u8 _pad0x10[0x31];
    be<u8> mFlag0x31;
};

struct Outer020122A0 {
    u8 _pad0x4[0x4];
    be<u32> mCreated0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Created020122A0, mFlag0x31, 0x31);
PAINTSPLASH_OFFSET(Outer020122A0, mCreated0x4, 0x4);
PAINTSPLASH_OFFSET(Outer020122A0, mField0x8, 0x8);

static void createAndLinkObject_020122A0(Outer020122A0* self)
{
    PAINTSPLASH_FUNC(0x020122A0, void, self);
    u32 created = gabi::call<u32>(0x02012248, self);
    self->mCreated0x4 = created;
    gabi::store<u8>(created + 0x31u, 1u);
    u32 linked = gabi::load<u32>(gabi::ea(self) + 4u);
    gabi::store<u32>(linked + 4u, linked);
    linked = gabi::load<u32>(gabi::ea(self) + 4u);
    gabi::store<u32>(linked, linked);
    linked = gabi::load<u32>(gabi::ea(self) + 4u);
    gabi::store<u32>(linked + 8u, linked);
    self->mField0x8 = 0u;
}

VERIFY(0x020122A0, createAndLinkObject_020122A0);
