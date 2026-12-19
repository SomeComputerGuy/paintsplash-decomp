#include "paintsplash.h"
#include "Class_02697DFC.h"

static void storeEightFields_02697DFC(Class_02697DFC* self, u32 value0x0, u32 value0x4, u32 value0xC, u32 value0xA, u32 value0x8, u32 value0xD, u32 value0xE)
{
    PAINTSPLASH_FUNC(0x02697DFC, void, self, value0x0, value0x4, value0xC, value0xA, value0x8, value0xD, value0xE);
    self->field_0x0 = value0x0; self->field_0x4 = value0x4; self->field_0xC = (u8)value0xC; self->field_0xA = (u16)value0xA; self->field_0x8 = (u16)value0x8; self->field_0xD = (u8)value0xD; self->field_0xE = (u8)value0xE;
}

VERIFY(0x02697DFC, storeEightFields_02697DFC);
