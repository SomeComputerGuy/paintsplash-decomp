#include "paintsplash.h"

struct Object02398860 {
    u8 _pad0x30[0x30];
    be<u32> mEntries[5];
};

PAINTSPLASH_OFFSET(Object02398860, mEntries, 0x30);

static void clearEntries02398860(Object02398860* self)
{
    PAINTSPLASH_FUNC(0x02398860, void, self);
    for (u32 index = 0; index < 5; ++index) {
        u32 entry = self->mEntries[index];
        if (entry != 0) {
            gabi::call<void>(0x02377884, entry);
            self->mEntries[index] = 0;
        }
    }
}

VERIFY(0x02398860, clearEntries02398860);
