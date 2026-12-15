#include "paintsplash.h"

struct Target0216000C {
    u8 _pad0xE5[0xE5];
    be<u8> mField0xE5;
};

struct Entry0216000C {
    u8 _pad0x38[0x38];
    gptr<Target0216000C> mTarget0x38;
};

struct Holder0216000C {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
    be<u32> mFlags0x57D0;
};

PAINTSPLASH_OFFSET(Target0216000C, mField0xE5, 0xE5);
PAINTSPLASH_OFFSET(Entry0216000C, mTarget0x38, 0x38);
PAINTSPLASH_OFFSET(Holder0216000C, mIndex0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Holder0216000C, mFlags0x57D0, 0x57D0);

static void setEntryByteBit2_0216000C(Holder0216000C* self)
{
    PAINTSPLASH_FUNC(0x0216000C, void, self);
    self->mFlags0x57D0 |= 2u;
    if (self->mFlags0x57D0 != 3u) {
        return;
    }
    Entry0216000C* entry = gabi::at<Entry0216000C>(gabi::ea(self) + self->mIndex0x57CC * 0x28u);
    Target0216000C* target = entry->mTarget0x38;
    if (target == nullptr) {
        return;
    }
    target->mField0xE5 = 1;
}

VERIFY(0x0216000C, setEntryByteBit2_0216000C);
