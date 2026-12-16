#include "paintsplash.h"

struct FixedString02254860 {
    be<u8> mText[0x20];
    be<u32> mField0x20;
    be<u8> mField0x24;
    u8 _pad0x28[0x3];
    be<u32> mField0x28;
};

struct SrcBytes02254860 {
    be<u8> mBytes[1];
};

PAINTSPLASH_OFFSET(FixedString02254860, mField0x20, 0x20);
PAINTSPLASH_OFFSET(FixedString02254860, mField0x24, 0x24);
PAINTSPLASH_OFFSET(FixedString02254860, mField0x28, 0x28);
PAINTSPLASH_SIZE(FixedString02254860, 0x2C);

static FixedString02254860* constructFixedString_02254860(FixedString02254860* self, SrcBytes02254860* src, u32 value)
{
    PAINTSPLASH_FUNC(0x02254860, FixedString02254860*, self, src, value);
    if (self == nullptr) {
        self = gabi::call<FixedString02254860*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    u32 len = (self->mField0x28 = 0x1002A05Cu, 0u);
    while (src->mBytes[len] != 0) {
        len++;
    }
    if (len > 0x1Fu) {
        len = 0x1Fu;
    }
    gabi::call<void>(0xC0004888, self, src, len);
    {
        self->mText[len] = 0, self->mField0x24 = 0, self->mField0x20 = value;
    }
    return self;
}

VERIFY(0x02254860, constructFixedString_02254860);
