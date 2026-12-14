#include "paintsplash.h"

struct HalfwordArrayFBC_02222384 {
    u8 _pad0x0[0xFBC];
    be<u8> mValues[20001];
};

PAINTSPLASH_OFFSET(HalfwordArrayFBC_02222384, mValues, 0xFBC);

static u32 normalizedIndex_02222384(u32 index)
{
    if ((s32)index >= 20000)
        index %= 20000u;
    return index;
}

static void writeHalfwordFBC_02222384(HalfwordArrayFBC_02222384* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02222384, void, self, index, value);
    u32 offset = normalizedIndex_02222384(index);
    self->mValues[offset] = (u8)(value >> 8); self->mValues[offset + 1] = (u8)value;
}

VERIFY(0x02222384, writeHalfwordFBC_02222384);
