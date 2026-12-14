#include "paintsplash.h"

struct Object02726E7C {
    u8 _pad0x0[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02726E7C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02726E7C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02726E7C, mField0x14, 0x14);

static void setFieldByIndex_02726E7C(Object02726E7C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02726E7C, void, self, index, value);
    switch (index) {
        case 1: self->mField0xC = value; break;
        case 2: self->mField0x10 = value; break;
        case 3: self->mField0x14 = value; break;
        default: break;
    }
}

VERIFY(0x02726E7C, setFieldByIndex_02726E7C);
