#include "paintsplash.h"

struct Holder02314B90 {
    u8 _pad0x52C[0x52C];
    be<u32> mField0x52C;
};

PAINTSPLASH_OFFSET(Holder02314B90, mField0x52C, 0x52C);

static u32 testField0x52CBit16_02314B90(Holder02314B90* self)
{
    PAINTSPLASH_FUNC(0x02314B90, u32, self);
    return (self->mField0x52C >> 16) & 1;
}

VERIFY(0x02314B90, testField0x52CBit16_02314B90);
