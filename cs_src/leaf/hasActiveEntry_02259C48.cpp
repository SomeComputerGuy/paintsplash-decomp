#include "paintsplash.h"

struct Entry02259C48 {
    u8 _pad0x04[0x04];
    be<u32> mValue0x04;
};

struct Object02259C48 {
    u8 _pad0x03[0x03];
    be<u8> mFlag0x03;
    u8 _pad0x04[0x244];
    be<u32> mBegin0x248;
    be<u32> mEnd0x24C;
};

PAINTSPLASH_OFFSET(Object02259C48, mFlag0x03, 0x03);
PAINTSPLASH_OFFSET(Object02259C48, mBegin0x248, 0x248);
PAINTSPLASH_OFFSET(Object02259C48, mEnd0x24C, 0x24C);
PAINTSPLASH_OFFSET(Entry02259C48, mValue0x04, 0x04);

static u32 hasActiveEntry02259C48(Object02259C48* self)
{
    PAINTSPLASH_FUNC(0x02259C48, u32, self);
    u32 begin, index = 0;
    if ((begin = self->mBegin0x248, (u8)self->mFlag0x03 != 0u)) return 1u;
    Entry02259C48* entry;
    for (;; index += 1u) {
        if ((s32)begin == 0 || !(index < (u32)((s32)(self->mEnd0x24C - begin) >> 2))) return 0u;
        if ((entry = gabi::at<Entry02259C48>(gabi::load<u32>(begin + index * 4u)), (s32)entry->mValue0x04 != 0)) return 1u;
    }
}

VERIFY(0x02259C48, hasActiveEntry02259C48);
