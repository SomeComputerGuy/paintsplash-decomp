#include "paintsplash.h"

struct Self0200A314 {
    u8 _pad0x14[0x14];
    be<u32> mFlags0x14;
};

struct Cell0200A314 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(Self0200A314, mFlags0x14, 0x14);

static s32 findIndex_0200A314(Self0200A314* self, u32 index, Cell0200A314* keyHolder)
{
    PAINTSPLASH_FUNC(0x0200A314, s32, self, index, keyHolder);
    u32 end = gabi::call<u32>(0x020075F8, self);
    u32 remaining = end - index;
    if ((self->mFlags0x14 & 0x40000000u) != 0) {
        u32 key = keyHolder->mValue0x0;
        if (index >= end) {
            return -1;
        }
        do {
            Cell0200A314* cell = gabi::at<Cell0200A314>(gabi::call<u32>(0x02007604, self, index));
            if (cell->mValue0x0 == key) {
                return (s32)index;
            }
            remaining -= 1;
            index += 1;
        } while (remaining != 0);
        return -1;
    }
    if (index >= end) {
        return -1;
    }
    do {
        u32 found = gabi::call<u32>(0x02007604, self, index);
        if (found == gabi::ea(keyHolder)) {
            return (s32)index;
        }
        remaining -= 1;
        index += 1;
    } while (remaining != 0);
    return -1;
}

VERIFY(0x0200A314, findIndex_0200A314);
