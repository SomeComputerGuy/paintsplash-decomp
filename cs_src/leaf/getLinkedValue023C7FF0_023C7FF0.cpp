#include "paintsplash.h"

struct LinkedValue023C7FF0 {
    u8 _pad0x2[0x2];
    be<u16> mValue;
};

struct Holder023C7FF0 {
    u8 _pad0x2C[0x2C];
    gptr<LinkedValue023C7FF0> mLinked;
};

PAINTSPLASH_OFFSET(LinkedValue023C7FF0, mValue, 0x2);
PAINTSPLASH_OFFSET(Holder023C7FF0, mLinked, 0x2C);

static u32 getLinkedValue023C7FF0_023C7FF0(Holder023C7FF0* self)
{
    PAINTSPLASH_FUNC(0x023C7FF0, u32, self);
    LinkedValue023C7FF0* linked = self->mLinked.get();
    if (gabi::ea(linked) == 0u) return 0u;
    return linked->mValue;
}

VERIFY(0x023C7FF0, getLinkedValue023C7FF0_023C7FF0);
