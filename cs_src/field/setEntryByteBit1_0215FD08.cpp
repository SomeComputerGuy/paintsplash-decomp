#include "paintsplash.h"

struct Target0215FD08 {
    u8 _pad0xE5[0xE5];
    be<u8> mField0xE5;
};

struct Entry0215FD08 {
    u8 _pad0x38[0x38];
    gptr<Target0215FD08> mTarget0x38;
};

struct Holder0215FD08 {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
    be<u32> mFlags0x57D0;
};

PAINTSPLASH_OFFSET(Target0215FD08, mField0xE5, 0xE5);
PAINTSPLASH_OFFSET(Entry0215FD08, mTarget0x38, 0x38);
PAINTSPLASH_OFFSET(Holder0215FD08, mIndex0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Holder0215FD08, mFlags0x57D0, 0x57D0);

static void setEntryByteBit1_0215FD08(Holder0215FD08* self)
{
    PAINTSPLASH_FUNC(0x0215FD08, void, self);
    self->mFlags0x57D0 |= 1u;
    if (self->mFlags0x57D0 != 3u) {
        return;
    }
    Entry0215FD08* entry = gabi::at<Entry0215FD08>(gabi::ea(self) + self->mIndex0x57CC * 0x28u);
    Target0215FD08* target = entry->mTarget0x38;
    if (target == nullptr) {
        return;
    }
    target->mField0xE5 = 1;
}

VERIFY(0x0215FD08, setEntryByteBit1_0215FD08);
