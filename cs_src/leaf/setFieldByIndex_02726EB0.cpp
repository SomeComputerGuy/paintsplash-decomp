#include "paintsplash.h"

struct Object02726EB0 {
    u8 _pad0x0[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Object02726EB0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02726EB0, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02726EB0, mField0x38, 0x38);

static void setFieldByIndex_02726EB0(Object02726EB0* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02726EB0, void, self, index, value);
    switch (index) {
        case 1: self->mField0x30 = value; break;
        case 2: self->mField0x34 = value; break;
        case 3: self->mField0x38 = value; break;
        default: break;
    }
}

VERIFY(0x02726EB0, setFieldByIndex_02726EB0);
