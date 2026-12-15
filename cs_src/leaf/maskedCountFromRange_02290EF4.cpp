#include "paintsplash.h"

struct Obj02290EF4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj02290EF4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02290EF4, mField0x8, 0x8);

static u32 maskedCountFromRange_02290EF4(Obj02290EF4* self)
{
    PAINTSPLASH_FUNC(0x02290EF4, u32, self);
    u32 value = self->mField0x4;
    if (value != 0u) value = (u32)(((s32)(self->mField0x8 - value)) >> 3);
    u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02290EF4, maskedCountFromRange_02290EF4);
