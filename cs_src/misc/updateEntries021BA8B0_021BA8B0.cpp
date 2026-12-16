#include "paintsplash.h"

struct Object021BA8B0 {
    u8 _pad0x18[0x18];
    be<u32> mEntries[0x17];
};

static void updateEntries021BA8B0(Object021BA8B0* self)
{
    PAINTSPLASH_FUNC(0x021BA8B0, void, self);
    for (u32 index = 0; index < 0x14u; index++) {
        u32 entry = self->mEntries[3u + index].get();
        if ((s32)entry != 0) {
            u32 first = gabi::call<u32>(0x021348B0, entry);
            u32 second = gabi::call<u32>(0x021B5890, first);
            if ((s32)second != 0) {
                gabi::call<void>(0x021BA350, self, 3u + index);
            }
        }
    }
}

VERIFY(0x021BA8B0, updateEntries021BA8B0);
