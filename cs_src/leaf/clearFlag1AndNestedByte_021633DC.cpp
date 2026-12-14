#include "paintsplash.h"

struct Mid021633DC {
    u8 _pad0x0[0xE5];
    be<u8> mByte0xE5;
};

PAINTSPLASH_OFFSET(Mid021633DC, mByte0xE5, 0xE5);

struct Holder021633DC {
    u8 _pad0x0[0x38];
    gptr<Mid021633DC> mPtr0x38;
};

PAINTSPLASH_OFFSET(Holder021633DC, mPtr0x38, 0x38);

struct Fields021633DC {
    u8 _pad0x0[0x57CC];
    be<u32> mIndex0x57CC;
    be<u32> mFlags0x57D0;
};

PAINTSPLASH_OFFSET(Fields021633DC, mIndex0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Fields021633DC, mFlags0x57D0, 0x57D0);

static void clearFlag1AndNestedByte_021633DC(Fields021633DC* self)
{
    PAINTSPLASH_FUNC(0x021633DC, void, self);
    self->mFlags0x57D0 &= 0xFFFFFFFEu; Holder021633DC* holder = gabi::at<Holder021633DC>(gabi::ea(self) + self->mIndex0x57CC * 0x28u);
    Mid021633DC* mid = holder->mPtr0x38;
    if (mid != nullptr) {
        mid->mByte0xE5 = 0;
    }
}

VERIFY(0x021633DC, clearFlag1AndNestedByte_021633DC);
