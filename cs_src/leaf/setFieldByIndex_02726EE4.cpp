#include "paintsplash.h"

struct Object02726EE4 {
    u8 _pad0x0[0x24];
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object02726EE4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object02726EE4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02726EE4, mField0x2C, 0x2C);

static void setFieldByIndex_02726EE4(Object02726EE4* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02726EE4, void, self, index, value);
    switch (index) {
        case 1: self->mField0x24 = value; break;
        case 2: self->mField0x28 = value; break;
        case 3: self->mField0x2C = value; break;
        default: break;
    }
}

VERIFY(0x02726EE4, setFieldByIndex_02726EE4);
