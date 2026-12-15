#include "paintsplash.h"

struct Inner021A2BF8 {
    u8 _pad0x84[0x84];
    be<u8> mFlags0x84;
};

struct Self021A2BF8 {
    u8 _pad0x4[0x4];
    gptr<Inner021A2BF8> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner021A2BF8, mFlags0x84, 0x84);
PAINTSPLASH_OFFSET(Self021A2BF8, mInner0x4, 0x4);

static void notifyInner_021A2BF8(Self021A2BF8* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x021A2BF8, void, self, mode);
    Inner021A2BF8* inner = self->mInner0x4;
    if (inner == nullptr) {
        return;
    }
    u32 value = inner->mFlags0x84.get() & 0xEFu;
    inner->mFlags0x84 = static_cast<u8>(value);
    value = (mode == 0) ? 0x1002047Cu : 0x10020484u;
    return gabi::call<void>(0x0238DC20, inner, gabi::at<u8>(value), 0, 0);
}

VERIFY(0x021A2BF8, notifyInner_021A2BF8);
