#include "paintsplash.h"

struct LinkedValue023C88E4 {
    u8 _pad0x2[0x2];
    be<u16> mValue;
};

struct Holder023C88E4 {
    u8 _pad0x30[0x30];
    gptr<LinkedValue023C88E4> mLinked;
};

PAINTSPLASH_OFFSET(LinkedValue023C88E4, mValue, 0x2);
PAINTSPLASH_OFFSET(Holder023C88E4, mLinked, 0x30);

static u32 getLinkedValue023C88E4_023C88E4(Holder023C88E4* self)
{
    PAINTSPLASH_FUNC(0x023C88E4, u32, self);
    LinkedValue023C88E4* linked = self->mLinked.get();
    if (gabi::ea(linked) == 0u) return 0u;
    return linked->mValue;
}

VERIFY(0x023C88E4, getLinkedValue023C88E4_023C88E4);
