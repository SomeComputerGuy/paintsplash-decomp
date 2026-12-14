#include "paintsplash.h"

struct LinkedObject02261448 {
    u8 _pad0x49[0x49];
    be<u8> mField0x49;
};

struct Object02261448 {
    u8 _pad0x3B4[0x3B4];
    gptr<LinkedObject02261448> mLinked0x3B4;
};

PAINTSPLASH_OFFSET(LinkedObject02261448, mField0x49, 0x49);
PAINTSPLASH_OFFSET(Object02261448, mLinked0x3B4, 0x3B4);

static u32 getFlagFromLinkedObject_02261448(Object02261448* self)
{
    PAINTSPLASH_FUNC(0x02261448, u32, self);
    u32 result = 0u;
    if (self->mLinked0x3B4.get() != nullptr && self->mLinked0x3B4->mField0x49 != 0u)
        result = 1u;
    return result;
}

VERIFY(0x02261448, getFlagFromLinkedObject_02261448);
