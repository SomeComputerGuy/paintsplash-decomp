#include "paintsplash.h"
#include "Class_021AAA0C.h"

struct Created021AAA0C {
    u8 _pad0x10[0x15];
    be<u8> mFlag0x15;
};

PAINTSPLASH_OFFSET(Created021AAA0C, mFlag0x15, 0x15);

static void createAndLinkObject_021AAA0C(Class_021AAA0C* self)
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
    self->field_0x8 = 0u;
}

VERIFY(0x021AAA0C, createAndLinkObject_021AAA0C);
