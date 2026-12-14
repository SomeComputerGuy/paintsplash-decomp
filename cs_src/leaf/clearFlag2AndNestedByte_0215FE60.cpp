#include "paintsplash.h"

struct Mid0215FE60 {
    u8 _pad0x0[0xE5];
    be<u8> mByte0xE5;
};

PAINTSPLASH_OFFSET(Mid0215FE60, mByte0xE5, 0xE5);

struct Holder0215FE60 {
    u8 _pad0x0[0x38];
    gptr<Mid0215FE60> mPtr0x38;
};

PAINTSPLASH_OFFSET(Holder0215FE60, mPtr0x38, 0x38);

struct Fields0215FE60 {
    u8 _pad0x0[0x57CC];
    be<u32> mIndex0x57CC;
    be<u32> mFlags0x57D0;
};

PAINTSPLASH_OFFSET(Fields0215FE60, mIndex0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Fields0215FE60, mFlags0x57D0, 0x57D0);

static void clearFlag2AndNestedByte_0215FE60(Fields0215FE60* self)
{
    PAINTSPLASH_FUNC(0x0215FE60, void, self);
    self->mFlags0x57D0 &= 0xFFFFFFFDu; Holder0215FE60* holder = gabi::at<Holder0215FE60>(gabi::ea(self) + self->mIndex0x57CC * 0x28u);
    Mid0215FE60* mid = holder->mPtr0x38;
    if (mid != nullptr) {
        mid->mByte0xE5 = 0;
    }
}

VERIFY(0x0215FE60, clearFlag2AndNestedByte_0215FE60);
