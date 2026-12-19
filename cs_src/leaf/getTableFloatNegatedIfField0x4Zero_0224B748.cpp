#include "paintsplash.h"
#include "Class_0224B6B0.h"

static f32 getTableFloatNegatedIfField0x4Zero_0224B748(Class_0224B6B0* self)
{
    PAINTSPLASH_FUNC(0x0224B748, f32, self);
    s32 index = self->field_0x12; u32 field0x4 = self->field_0x4;
    u32 scaledIndex = ((u32)index << 2) & 0xFFFFFFFCu;
    f32 value = gabi::load<f32>(0x10029580u + scaledIndex);
    if (field0x4 != 0u) return value;
    return -value;
}

VERIFY(0x0224B748, getTableFloatNegatedIfField0x4Zero_0224B748);
