#include "paintsplash.h"

struct TextHeader020FC1FC {
    be<u32> mTag;
    gptr<u8> mTextOrPtr;
};

PAINTSPLASH_OFFSET(TextHeader020FC1FC, mTextOrPtr, 0x4);

static s32 decodeText_020FC1FC(TextHeader020FC1FC* header, u8* text)
{
    PAINTSPLASH_FUNC(0x020FC1FC, s32, header, text);
    u32 skipped = 0;
    while (*gabi::at<be<u8>>(gabi::ea(text) + skipped) != 0) {
        ++skipped;
    }
    u32 tag = header->mTag;
    return gabi::call<s32>(0x020FC464, tag > 11u ? header->mTextOrPtr.get() : reinterpret_cast<u8*>(header) + 4, tag, text, skipped);
}

VERIFY(0x020FC1FC, decodeText_020FC1FC);
