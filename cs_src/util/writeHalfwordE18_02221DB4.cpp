#include "paintsplash.h"

struct HalfwordArrayE18_02221DB4 {
    u8 _pad0x0[0xE18];
    be<u8> mValues[20001];
};

PAINTSPLASH_OFFSET(HalfwordArrayE18_02221DB4, mValues, 0xE18);

static u32 normalizedIndex_02221DB4(u32 index)
{
    if ((s32)index >= 20000)
        index %= 20000u;
    return index;
}

static void writeHalfwordE18_02221DB4(HalfwordArrayE18_02221DB4* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02221DB4, void, self, index, value);
    u32 offset = normalizedIndex_02221DB4(index);
    self->mValues[offset] = (u8)(value >> 8); self->mValues[offset + 1] = (u8)value;
}

VERIFY(0x02221DB4, writeHalfwordE18_02221DB4);
