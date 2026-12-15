#include "paintsplash.h"

struct Object02726F4C {
    u8 _pad0x0[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object02726F4C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02726F4C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02726F4C, mField0x20, 0x20);

static void setFieldByIndex_02726F4C(Object02726F4C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02726F4C, void, self, index, value);
    switch (index) {
        case 1: self->mField0x18 = value; break;
        case 2: self->mField0x1C = value; break;
        case 3: self->mField0x20 = value; break;
        default: break;
    }
}

VERIFY(0x02726F4C, setFieldByIndex_02726F4C);
