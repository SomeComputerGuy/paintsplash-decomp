#include "paintsplash.h"

struct InnerObject022B6578 {
    be<u8> mField0x0;
};

struct OuterObject022B6578 {
    u8 _pad0x1A0[0x1A0];
    gptr<InnerObject022B6578> mField0x1A0;
};

PAINTSPLASH_OFFSET(OuterObject022B6578, mField0x1A0, 0x1A0);

static u8 getLinkedByte_022B6578(OuterObject022B6578* self)
{
    PAINTSPLASH_FUNC(0x022B6578, u8, self);
    return self->mField0x1A0->mField0x0;
}

VERIFY(0x022B6578, getLinkedByte_022B6578);
