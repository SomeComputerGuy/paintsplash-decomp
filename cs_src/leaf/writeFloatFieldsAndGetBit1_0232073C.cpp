#include "paintsplash.h"
#include "Class_02320760.h"

static u32 writeFloatFieldsAndGetBit1_0232073C(Class_02320760* self, u32 outFirst, u32 outSecond, u32 outThird)
{
    PAINTSPLASH_FUNC(0x0232073C, u32, self, outFirst, outSecond, outThird);
    gabi::store<f32>(outFirst, self->field_0xA34);
    gabi::store<f32>(outSecond, self->field_0xA38);
    gabi::store<f32>(outThird, self->field_0xA3C);
    return ((u32)self->field_0x97C >> 1) & 1u;
}

VERIFY(0x0232073C, writeFloatFieldsAndGetBit1_0232073C);
