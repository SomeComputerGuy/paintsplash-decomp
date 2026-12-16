#include "paintsplash.h"

struct EntrySource0269E07C {
    u8 _pad0x0E[0x0E];
    be<u16> mFlag0x0E;
    u8 _pad0x14[0x14 - 0x10];
    be<u16> mCount0x14;
    be<u16> mCount0x16;
    be<u32> mPointer0x18;
    be<u32> mEntries0x1C;
    be<u32> mEntries0x20;
};

PAINTSPLASH_OFFSET(EntrySource0269E07C, mFlag0x0E, 0x0E);
PAINTSPLASH_OFFSET(EntrySource0269E07C, mCount0x14, 0x14);
PAINTSPLASH_OFFSET(EntrySource0269E07C, mCount0x16, 0x16);
PAINTSPLASH_OFFSET(EntrySource0269E07C, mPointer0x18, 0x18);
PAINTSPLASH_OFFSET(EntrySource0269E07C, mEntries0x1C, 0x1C);
PAINTSPLASH_OFFSET(EntrySource0269E07C, mEntries0x20, 0x20);

static u32 processFlaggedEntries_0269E07C(EntrySource0269E07C* self)
{
    PAINTSPLASH_FUNC(0x0269E07C, u32, self);
    u32 result = self->mPointer0x18;
    if (result != 0 && (gabi::load<u16>(result + 4) & 1u) != 0) {
        result = gabi::call<u32>(0x02699884, result);
    }
    for (u32 index = 0; (s32)index < (s32)self->mCount0x14; index++) {
        result = self->mEntries0x1C + index * 0x34;
        if ((gabi::load<u32>(result + 4) & 1u) != 0) {
            result = gabi::call<u32>(0x0269D0D0, result);
        }
    }
    for (u32 secondIndex = 0; (s32)secondIndex < (s32)self->mCount0x16; secondIndex++) {
        result = self->mEntries0x20 + secondIndex * 0x3C;
        if ((gabi::load<u16>(result + 4) & 1u) != 0) {
            result = gabi::call<u32>(0x0269BA7C, result);
        }
    }
    self->mFlag0x0E = (u16)(self->mFlag0x0E ^ 1u);
    return result;
}

VERIFY(0x0269E07C, processFlaggedEntries_0269E07C);
