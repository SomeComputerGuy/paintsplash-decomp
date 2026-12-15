#include "paintsplash.h"

struct Entry02162E18 {
    u8 _pad0x18[0x18];
    be<u32> mThreshold0x18;
    u8 _pad0x1C[0xC];
};

struct Target02162E18 {
    u8 _pad0x28[0x28];
    Entry02162E18 mEntries[1];
    u8 _pad0x50[0x577C];
    be<u32> mCount0x57CC;
};

PAINTSPLASH_OFFSET(Entry02162E18, mThreshold0x18, 0x18);
PAINTSPLASH_SIZE(Entry02162E18, 0x28);
PAINTSPLASH_OFFSET(Target02162E18, mCount0x57CC, 0x57CC);

static u32 findSlot_02162E18(Target02162E18* self, u32 enabled, u32 value)
{
    PAINTSPLASH_FUNC(0x02162E18, u32, self, enabled, value);
    if (enabled == 0) {
        return 0;
    }
    u32 threshold = self->mEntries[self->mCount0x57CC.get()].mThreshold0x18.get();
    if ((s32)value >= (s32)threshold) {
        return 0;
    }
    u32 slotAddr = gabi::ea(self) + 0x5548 + ((value << 6) & 0xFFFFFFC0u);
    gabi::call<void>(0x02746684, slotAddr, enabled);
    return 1;
}

VERIFY(0x02162E18, findSlot_02162E18);
