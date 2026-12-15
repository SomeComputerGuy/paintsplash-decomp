#include "paintsplash.h"

struct Self022ECB5C {
    u8 _pad0xAC[0xAC];
    be<u32> mIndex0xAC;
    be<u32> mBase0xB0;
};

PAINTSPLASH_OFFSET(Self022ECB5C, mIndex0xAC, 0xAC);
PAINTSPLASH_OFFSET(Self022ECB5C, mBase0xB0, 0xB0);

static u32 findEntryValue_022ECB5C(Self022ECB5C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022ECB5C, u32, self, value);
    u32 entry = self->mBase0xB0.get() + self->mIndex0xAC.get() * 0x1A4u + 0x20;
    if (value == 0) {
        return 0;
    }
    for (u32 i = 0; i < 0x60; ++i) {
        entry += 4;
        if (gabi::at<be<u32>>(entry)->get() == value) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x022ECB5C, findEntryValue_022ECB5C);
