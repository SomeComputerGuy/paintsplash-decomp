#include "paintsplash.h"

struct Object026997E4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x6];
    be<u16> mField0xE;
};

PAINTSPLASH_OFFSET(Object026997E4, mField0xE, 0xE);

static void storeFieldsWithConditionalFirst_026997E4(Object026997E4* self, u32 value0x0, u32 value0x4, u32 value0xE)
{
    PAINTSPLASH_FUNC(0x026997E4, void, self, value0x0, value0x4, value0xE);
    u32 first = value0x4 != 0 ? value0x0 : 0;
    self->mField0x4 = value0x4; self->mField0xE = (u16)value0xE; self->mField0x0 = first;
}

VERIFY(0x026997E4, storeFieldsWithConditionalFirst_026997E4);
