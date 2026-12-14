#include "paintsplash.h"

struct Object0232073C {
    u8 _pad0x97C[0x97C];
    be<u32> mField0x97C;
    u8 _pad0xA34[0xB4];
    be<f32> mField0xA34;
    be<f32> mField0xA38;
    be<f32> mField0xA3C;
};

PAINTSPLASH_OFFSET(Object0232073C, mField0x97C, 0x97C);
PAINTSPLASH_OFFSET(Object0232073C, mField0xA34, 0xA34);
PAINTSPLASH_OFFSET(Object0232073C, mField0xA38, 0xA38);
PAINTSPLASH_OFFSET(Object0232073C, mField0xA3C, 0xA3C);

static u32 writeFloatFieldsAndGetBit1_0232073C(Object0232073C* self, u32 outFirst, u32 outSecond, u32 outThird)
{
    PAINTSPLASH_FUNC(0x0232073C, u32, self, outFirst, outSecond, outThird);
    gabi::store<f32>(outFirst, self->mField0xA34);
    gabi::store<f32>(outSecond, self->mField0xA38);
    gabi::store<f32>(outThird, self->mField0xA3C);
    return ((u32)self->mField0x97C >> 1) & 1u;
}

VERIFY(0x0232073C, writeFloatFieldsAndGetBit1_0232073C);
