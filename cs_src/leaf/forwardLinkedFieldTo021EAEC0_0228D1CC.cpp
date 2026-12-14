#include "paintsplash.h"

struct Linked0228D1CC {
    u8 _pad0x808C[0x808C];
    be<u32> mField0x808C;
};

PAINTSPLASH_OFFSET(Linked0228D1CC, mField0x808C, 0x808C);

static u32 forwardLinkedFieldTo021EAEC0_0228D1CC(Linked0228D1CC* self)
{
    PAINTSPLASH_FUNC(0x0228D1CC, u32, self);
    return gabi::call<u32>(0x021EAEC0, self->mField0x808C + 4);
}

VERIFY(0x0228D1CC, forwardLinkedFieldTo021EAEC0_0228D1CC);
