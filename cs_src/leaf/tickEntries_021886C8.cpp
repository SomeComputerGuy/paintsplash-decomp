#include "paintsplash.h"

struct TickEntry021886C8 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

struct TickHolder021886C8 {
    u8 _pad0x168[0x168];
    be<s32> mCount0x168;
};

PAINTSPLASH_OFFSET(TickEntry021886C8, mField0x38, 0x38);
PAINTSPLASH_OFFSET(TickHolder021886C8, mCount0x168, 0x168);

static void tickEntries_021886C8(TickHolder021886C8* self)
{
    PAINTSPLASH_FUNC(0x021886C8, void, self);
    if (self->mCount0x168 <= 0)
        return;
    u32 index = 0, offset = 0;
    for (;;) {
        TickEntry021886C8* entry = gabi::at<TickEntry021886C8>(gabi::ea(self) + 0x3Cu + offset);
        u32 value = entry->mField0x38;
        u32 next = value - 1;
        entry->mField0x38 = (s32)next < 0 ? 0u : next;
        index++;
        offset += 0x3Cu;
        if ((s32)index >= (s32)gabi::load<u32>(gabi::ea(self) + 0x168u))
            break;
    }
}

VERIFY(0x021886C8, tickEntries_021886C8);
