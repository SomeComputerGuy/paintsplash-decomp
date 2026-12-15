#include "paintsplash.h"

struct Self02252DE8 {
    u8 _pad0x10[0x10];
    be<u32> mFlags0x10;
    u8 _pad0x14[4];
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(Self02252DE8, mFlags0x10, 0x10);
PAINTSPLASH_OFFSET(Self02252DE8, mField0x18, 0x18);

static f32 addScaledGlobal02252DE8(Self02252DE8* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02252DE8, f32, self, index, value);
    if (gabi::call<u32>(0x02252088, self, 0x00080000u) == 0u) {
        f32 tableValue = gabi::load<f32>(0x10029FF8u + ((index << 2) & 0xFFFFFFFCu));
        value = gabi::call<f32>(0x02252CC4, self, index, value, tableValue);
    }
    return value + self->mField0x18.get();
}

VERIFY(0x02252DE8, addScaledGlobal02252DE8);
