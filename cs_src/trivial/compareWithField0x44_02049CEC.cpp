#include "paintsplash.h"

struct Obj02049CEC {
    u8 _pad0x44[0x44];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Obj02049CEC, mField0x44, 0x44);

static u32 compareWithField0x44_02049CEC(Obj02049CEC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02049CEC, u32, self, value);
    return value >= self->mField0x44 ? 0u : 1u;
}

VERIFY(0x02049CEC, compareWithField0x44_02049CEC);
