#include "paintsplash.h"

struct Holder021F6C68 {
    u8 _pad0x4[4];
    be<u32> mBegin0x4;
    be<u32> mEnd0x8;
};

PAINTSPLASH_OFFSET(Holder021F6C68, mBegin0x4, 0x4);
PAINTSPLASH_OFFSET(Holder021F6C68, mEnd0x8, 0x8);

static u32 spanQuarters021F6C68(Holder021F6C68* self)
{
    PAINTSPLASH_FUNC(0x021F6C68, u32, self);
    u32 begin = self->mBegin0x4;
    if (begin == 0) {
        return begin;
    }
    return (u32)((s32)(self->mEnd0x8 - begin) >> 2);
}

VERIFY(0x021F6C68, spanQuarters021F6C68);
