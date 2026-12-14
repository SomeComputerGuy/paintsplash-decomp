#include "paintsplash.h"

struct Object02673E4C {
    u8 _pad0x1B8[0x1B8];
    be<u32> mField0x1B8;
    be<u32> mField0x1BC;
    be<u8> mField0x1C0;
};

PAINTSPLASH_OFFSET(Object02673E4C, mField0x1B8, 0x1B8);
PAINTSPLASH_OFFSET(Object02673E4C, mField0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(Object02673E4C, mField0x1C0, 0x1C0);

static void setFields0x1B8_02673E4C(Object02673E4C* self, u32 wordValue, u32 byteValue)
{
    PAINTSPLASH_FUNC(0x02673E4C, void, self, wordValue, byteValue);
    self->mField0x1C0 = (u8)byteValue, self->mField0x1BC = wordValue, self->mField0x1B8 = 1u;
}

VERIFY(0x02673E4C, setFields0x1B8_02673E4C);
