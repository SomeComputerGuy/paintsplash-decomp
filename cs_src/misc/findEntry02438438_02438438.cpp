#include "paintsplash.h"

struct Object02438438 {
    u8 _pad0xC[0xC];
    be<u32> mEntries0xC[12];
};

PAINTSPLASH_OFFSET(Object02438438, mEntries0xC, 0xC);

static u32 findEntry02438438(Object02438438* self)
{
    PAINTSPLASH_FUNC(0x02438438, u32, self);
    for (u32 index = 0; index < 12; ++index) {
        u32 value = self->mEntries0xC[index].get();
        if ((s32)value != 0) {
            u32 result = gabi::call<u32>(0x0233A9A8, value);
            if ((s32)result == 0) {
                return 0;
            }
        }
    }
    return 1;
}

VERIFY(0x02438438, findEntry02438438);
