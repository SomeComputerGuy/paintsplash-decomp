#include "paintsplash.h"

struct Slot022EDDC8 {
    u8 _pad0xBC[0xBC];
    be<u32> mValue;
};

struct Object022EDDC8 {
    u8 _pad0xCC[0xCC];
    be<u32> mCount0xCC;
};

PAINTSPLASH_OFFSET(Slot022EDDC8, mValue, 0xBC);
PAINTSPLASH_OFFSET(Object022EDDC8, mCount0xCC, 0xCC);

static void appendValue_022EDDC8(Object022EDDC8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022EDDC8, void, self, value);
    u32 count = self->mCount0xCC;
    if ((s32)count >= 4) return;
    gabi::at<Slot022EDDC8>(gabi::ea(self) + count * 4u)->mValue = value, self->mCount0xCC = self->mCount0xCC + 1u;
}

VERIFY(0x022EDDC8, appendValue_022EDDC8);
