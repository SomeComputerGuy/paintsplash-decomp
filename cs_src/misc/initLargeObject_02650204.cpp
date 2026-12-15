#include "paintsplash.h"

struct LargeObject02650204 {
    u8 _pad0x540[0x540];
    be<u32> mField0x540;
    be<u32> mField0x544;
    be<u32> mField0x548;
    be<f32> mField0x54C;
    be<u8> mByte0x550;
    be<u8> mByte0x551;
    be<u8> mByte0x552;
};

PAINTSPLASH_OFFSET(LargeObject02650204, mField0x540, 0x540);
PAINTSPLASH_OFFSET(LargeObject02650204, mField0x544, 0x544);
PAINTSPLASH_OFFSET(LargeObject02650204, mField0x548, 0x548);
PAINTSPLASH_OFFSET(LargeObject02650204, mField0x54C, 0x54C);
PAINTSPLASH_OFFSET(LargeObject02650204, mByte0x550, 0x550);
PAINTSPLASH_OFFSET(LargeObject02650204, mByte0x551, 0x551);
PAINTSPLASH_OFFSET(LargeObject02650204, mByte0x552, 0x552);

static u32 floatBits02650204(f32 value)
{
    u32 bits;
    __builtin_memcpy(&bits, &value, sizeof(bits));
    return bits;
}

static u32 initLargeObject_02650204(u32 self, u32 firstWord, u32 source, u32 field540, u32 field544, u32 field548, u32 field550, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02650204, u32, self, firstWord, source, field540, field544, field548, field550, floatValue);
    if ((s32)self == 0) {
        self = gabi::call<u32>(0x02413DAC, 0x554);
        if ((s32)self == 0)
            return self;
    }
    LargeObject02650204* object = (gabi::at<be<u32>>(self)[0] = firstWord, gabi::at<LargeObject02650204>(self));
    for (u32 index = 1; index <= 0x14F; ++index)
        gabi::at<be<u32>>(gabi::ea(object))[index] = gabi::at<be<u32>>(source)[index - 1];
    object->mField0x548 = field548;
    object->mField0x540 = field540 ^ object->mField0x548 ^ field548;
    object->mByte0x551 = (u8)(1u ^ object->mField0x540 ^ field540);
    object->mByte0x550 = (u8)(field550 ^ (u32)object->mByte0x551 ^ 1u);
    gabi::at<be<u32>>(self + 0x54C)[0] = floatBits02650204(floatValue) ^ (object->mByte0x550 ^ (u8)field550);
    object->mByte0x552 = (u8)(gabi::at<be<u32>>(self + 0x54C)[0] ^ floatBits02650204(floatValue));
    object->mField0x544 = field544 ^ (u32)object->mByte0x552;
    return self;
}

VERIFY(0x02650204, initLargeObject_02650204);
