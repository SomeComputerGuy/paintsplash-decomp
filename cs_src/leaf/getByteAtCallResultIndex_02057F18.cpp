#include "paintsplash.h"

struct Object02057F18 {
    u8 _pad0xCC[0xCC];
    be<u32> mTable0xCC;
};

PAINTSPLASH_OFFSET(Object02057F18, mTable0xCC, 0xCC);

static u32 getByteAtCallResultIndex_02057F18(Object02057F18* self, u32 otherArgument)
{
    PAINTSPLASH_FUNC(0x02057F18, u32, self, otherArgument);
    u32 index = gabi::call<u32>(0x02056934, self, otherArgument);
    if ((s32)index < 0) return 1u;
    u32 table = self->mTable0xCC;
    return gabi::load<u8>(table + index);
}

VERIFY(0x02057F18, getByteAtCallResultIndex_02057F18);
