#include "paintsplash.h"

struct Holder02203770 {
    u8 _pad0x00[0x04];
    be<u32> mField0x04;
    u8 _pad0x08[0x04];
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Holder02203770, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Holder02203770, mField0x0C, 0x0C);

static u32 getField0x0CIfField0x04Zero_02203770(Holder02203770* self)
{
    PAINTSPLASH_FUNC(0x02203770, u32, self);
    if (self->mField0x04 != 0u) {
        return 0;
    }
    return self->mField0x0C;
}

VERIFY(0x02203770, getField0x0CIfField0x04Zero_02203770);
