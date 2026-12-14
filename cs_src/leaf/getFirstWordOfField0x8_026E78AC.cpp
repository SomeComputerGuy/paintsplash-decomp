#include "paintsplash.h"

struct InnerObject026E78AC {
    be<u32> mField0x0;
};

struct Object026E78AC {
    u8 _pad0x8[0x8];
    gptr<InnerObject026E78AC> mField0x8;
};

PAINTSPLASH_OFFSET(InnerObject026E78AC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026E78AC, mField0x8, 0x8);

static u32 getFirstWordOfField0x8_026E78AC(Object026E78AC* self)
{
    PAINTSPLASH_FUNC(0x026E78AC, u32, self);
    InnerObject026E78AC* inner = self->mField0x8;
    if (!inner) return 0u;
    return inner->mField0x0;
}

VERIFY(0x026E78AC, getFirstWordOfField0x8_026E78AC);
