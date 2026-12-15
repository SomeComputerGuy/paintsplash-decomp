#include "paintsplash.h"

struct Object0238899C {
    u8 _pad[0x28];
    be<u32> mField0X28;
};

PAINTSPLASH_OFFSET(Object0238899C, mField0X28, 0x28);

static u32 createIntoField_0238899C(Object0238899C* self)
{
    PAINTSPLASH_FUNC(0x0238899C, u32, self);
    u32 result = gabi::call<u32>(0x02388810, 0u, 0x1003CD54u, 0x1003CD54u);
    self->mField0X28 = result;
    return result;
}

VERIFY(0x0238899C, createIntoField_0238899C);
