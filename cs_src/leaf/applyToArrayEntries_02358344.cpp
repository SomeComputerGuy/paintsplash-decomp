#include "paintsplash.h"

struct Object02358344 {
    be<u32> mBase0x0;
    be<s32> mCount0x4;
};

PAINTSPLASH_OFFSET(Object02358344, mBase0x0, 0x0);
PAINTSPLASH_OFFSET(Object02358344, mCount0x4, 0x4);

static void applyToArrayEntries02358344(Object02358344* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02358344, void, self, argument);
    if (self->mBase0x0 == 0) {
        return;
    }
    for (s32 index = 0; index < self->mCount0x4; ++index) {
        gabi::call<void>(0x02352340, self->mBase0x0 + (u32)index * 0x100u, argument);
    }
}

VERIFY(0x02358344, applyToArrayEntries02358344);
