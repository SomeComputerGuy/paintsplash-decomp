#include "paintsplash.h"

struct RangeValue0263B898 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mLimit0x8;
    u8 _pad0xC[4];
    be<u32> mValue0x10;
    be<u8> mByte0x14;
};

PAINTSPLASH_OFFSET(RangeValue0263B898, mField0x4, 0x4);
PAINTSPLASH_OFFSET(RangeValue0263B898, mLimit0x8, 0x8);
PAINTSPLASH_OFFSET(RangeValue0263B898, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(RangeValue0263B898, mByte0x14, 0x14);

static void rangeValue_0263B898(RangeValue0263B898* self, u32 value, u32 byteValue)
{
    PAINTSPLASH_FUNC(0x0263B898, void, self, value, byteValue);
    u32 limit = self->mLimit0x8;
    if ((s32)limit != 2 && limit == value) {
        self->mValue0x10 = 0xFFFFFFFFu, self->mByte0x14 = 0;
        return;
    }
    u32 field;
    field = self->mField0x4, self->mValue0x10 = value, self->mByte0x14 = (u8)byteValue;
    if ((s32)field == 0 || (s32)field == -1) {
        gabi::call<void>(0x0263B73C, self, (u32)self->mValue0x10, byteValue);
    }
}

VERIFY(0x0263B898, rangeValue_0263B898);
