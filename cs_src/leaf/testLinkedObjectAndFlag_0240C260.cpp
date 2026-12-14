#include "paintsplash.h"

struct LinkedObject0240C260 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Object0240C260 {
    gptr<LinkedObject0240C260> mLinked0x0;
    u8 _pad0x2C4[0x2C0];
    be<u8> mFlag0x2C4;
};

PAINTSPLASH_OFFSET(Object0240C260, mLinked0x0, 0);
PAINTSPLASH_OFFSET(Object0240C260, mFlag0x2C4, 0x2C4);
PAINTSPLASH_OFFSET(LinkedObject0240C260, mField0x14, 0x14);

static u32 testLinkedObjectAndFlag_0240C260(Object0240C260* self)
{
    PAINTSPLASH_FUNC(0x0240C260, u32, self);
    LinkedObject0240C260* linked = self->mLinked0x0.get();
    if (linked == nullptr || linked->mField0x14 == 0) return 0;
    return self->mFlag0x2C4 == 0 ? 1u : 0u;
}

VERIFY(0x0240C260, testLinkedObjectAndFlag_0240C260);
