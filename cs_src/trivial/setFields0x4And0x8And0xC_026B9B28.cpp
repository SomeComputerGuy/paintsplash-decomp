#include "paintsplash.h"

struct Obj026B9B28 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj026B9B28, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj026B9B28, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj026B9B28, mField0xC, 0xC);

static void setFields0x4And0x8And0xC_026B9B28(Obj026B9B28* self, u32 valueFor0xC, u32 valueFor0x8, u32 valueFor0x4)
{
    PAINTSPLASH_FUNC(0x026B9B28, void, self, valueFor0xC, valueFor0x8, valueFor0x4);
    self->mField0xC = valueFor0xC; self->mField0x4 = valueFor0x4; self->mField0x8 = valueFor0x8;
}

VERIFY(0x026B9B28, setFields0x4And0x8And0xC_026B9B28);
