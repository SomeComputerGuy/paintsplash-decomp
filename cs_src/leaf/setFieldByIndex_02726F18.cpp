#include "paintsplash.h"

struct Object02726F18 {
    u8 _pad0x0[0x3C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Object02726F18, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object02726F18, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object02726F18, mField0x44, 0x44);

static void setFieldByIndex_02726F18(Object02726F18* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02726F18, void, self, index, value);
    switch (index) {
        case 1: self->mField0x3C = value; break;
        case 2: self->mField0x40 = value; break;
        case 3: self->mField0x44 = value; break;
        default: break;
    }
}

VERIFY(0x02726F18, setFieldByIndex_02726F18);
