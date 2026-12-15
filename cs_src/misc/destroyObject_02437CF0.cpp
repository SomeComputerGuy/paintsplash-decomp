#include "paintsplash.h"

struct Object02437CF0 {
    u8 _pad0x24[0x24];
    be<u32> mVtable0x24;
    u8 _pad0xB0[0xB0 - 0x28];
    be<u8> mByte0xB0;
    u8 _pad0xB1[3];
    be<u32> mZero0xB4;
};

PAINTSPLASH_OFFSET(Object02437CF0, mVtable0x24, 0x24);
PAINTSPLASH_OFFSET(Object02437CF0, mByte0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object02437CF0, mZero0xB4, 0xB4);

static u32 destroyObject_02437CF0(Object02437CF0* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02437CF0, u32, self, flag);
    u32 result = gabi::ea(self);
    if (self != nullptr) {
        self->mByte0xB0 = 0, self->mZero0xB4 = 0, self->mVtable0x24 = 0x1004701Cu;
        result = gabi::call<u32>(0x0238C778u, self, 0u);
        if ((flag & 1u) != 0) {
            result = gabi::call<u32>(0x0241406Cu, self);
        }
    }
    return result;
}

VERIFY(0x02437CF0, destroyObject_02437CF0);
