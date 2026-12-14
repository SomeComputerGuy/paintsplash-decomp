#include "paintsplash.h"

struct Object026963B0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object026963B0, mField0x14, 0x14);

static void initFieldsWithTwoValues_026963B0(Object026963B0* self, u32 field0x0, u32 field0x14)
{
    PAINTSPLASH_FUNC(0x026963B0, void, self, field0x0, field0x14);
    self->mField0x14 = field0x14; self->mField0x10 = 0; self->mField0x0 = field0x0; self->mField0x8 = 0; self->mField0xC = 0; self->mField0x4 = 0;
}

VERIFY(0x026963B0, initFieldsWithTwoValues_026963B0);
