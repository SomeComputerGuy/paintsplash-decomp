#include "paintsplash.h"

PAINTSPLASH_OPAQUE(LinkedObject0241786C);

struct Object0241786C {
    u8 _pad0x20[0x20];
    gptr<LinkedObject0241786C> mLinkedObject0x20;
};

PAINTSPLASH_OFFSET(Object0241786C, mLinkedObject0x20, 0x20);

static u32 call02416498WithLinkedObject_0241786C(Object0241786C* self)
{
    PAINTSPLASH_FUNC(0x0241786C, u32, self);
    LinkedObject0241786C* linkedObject = self->mLinkedObject0x20;
    if (!linkedObject) return 0;
    return gabi::call<u32>(0x02416498, linkedObject);
}

VERIFY(0x0241786C, call02416498WithLinkedObject_0241786C);
