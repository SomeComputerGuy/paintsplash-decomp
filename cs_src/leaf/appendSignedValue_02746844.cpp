#include "paintsplash.h"

struct TextBuffer02746844 {
    u8 _pad0x12[0x12];
    be<u8> mSignChar0x12;
};

PAINTSPLASH_OFFSET(TextBuffer02746844, mSignChar0x12, 0x12);

static u32 appendSignedValue_02746844(TextBuffer02746844* text, u32 unused, u32 valueHigh, u32 valueLow)
{
    PAINTSPLASH_FUNC(0x02746844, u32, text, unused, valueHigh, valueLow);
    if ((s32)valueHigh < 0) {
        u64 magnitude = -(((u64)valueHigh << 32) | valueLow);
        return gabi::tail_ptr<u32>(0x02746724, text, (u32)(magnitude >> 32), (u32)magnitude, 0x2Du);
    }
    return gabi::tail_ptr<u32>(0x02746724, text, valueHigh, valueLow, text->mSignChar0x12.get());
}

VERIFY(0x02746844, appendSignedValue_02746844);
