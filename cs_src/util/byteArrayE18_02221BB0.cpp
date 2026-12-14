#include "paintsplash.h"

struct ByteArrayE18_02221BB0 {
    u8 _pad0x0[0xE18];
    be<u8> mValues[20000];
};

PAINTSPLASH_OFFSET(ByteArrayE18_02221BB0, mValues, 0xE18);

static u32 normalizedIndex_02221BB0(u32 index)
{
    if ((s32)index >= 20000)
        index %= 20000u;
    return index;
}

static void writeByteArrayE18_02221BB0(ByteArrayE18_02221BB0* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02221BB0, void, self, index, value);
    self->mValues[normalizedIndex_02221BB0(index)] = (u8)value;
}

VERIFY(0x02221BB0, writeByteArrayE18_02221BB0);
