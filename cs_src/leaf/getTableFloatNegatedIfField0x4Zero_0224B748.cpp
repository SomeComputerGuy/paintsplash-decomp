#include "paintsplash.h"

struct Object0224B748 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0xA];
    be<s16> mField0x12;
};

PAINTSPLASH_OFFSET(Object0224B748, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0224B748, mField0x12, 0x12);

static f32 getTableFloatNegatedIfField0x4Zero_0224B748(Object0224B748* self)
{
    PAINTSPLASH_FUNC(0x0224B748, f32, self);
    s32 index = self->mField0x12; u32 field0x4 = self->mField0x4;
    u32 scaledIndex = ((u32)index << 2) & 0xFFFFFFFCu;
    f32 value = gabi::load<f32>(0x10029580u + scaledIndex);
    if (field0x4 != 0u) return value;
    return -value;
}

VERIFY(0x0224B748, getTableFloatNegatedIfField0x4Zero_0224B748);
