#include "paintsplash.h"

struct TextRef02358728 {
    gptr<const char> mText;
};

PAINTSPLASH_OFFSET(TextRef02358728, mText, 0x00);

static s32 compareText_02358728(TextRef02358728* first, TextRef02358728* second)
{
    PAINTSPLASH_FUNC(0x02358728, s32, first, second);
    u32 firstAddr = gabi::ea(first->mText.get()); u32 secondAddr = gabi::ea(second->mText.get());
    for (u32 i = 0; ; i++) {
        u32 firstByte = gabi::load<u8>(firstAddr + i); u32 secondByte = gabi::load<u8>(secondAddr + i);
        if (firstByte != secondByte)
            return (s32)firstByte - (s32)secondByte;
        if (firstByte == 0)
            return 0;
    }
}

VERIFY(0x02358728, compareText_02358728);
