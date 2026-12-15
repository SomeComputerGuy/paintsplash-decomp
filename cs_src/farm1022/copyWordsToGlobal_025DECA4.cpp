#include "paintsplash.h"

struct GlobalCopy025DECA4 {
    be<u8> mFlag0x0;
    u8 _pad0x1[0x3];
    be<u32> mCount0x4;
    gptr<u8> mSource0x8;
    be<u32> mCount0xC;
    gptr<u8> mDest0x10;
    u8 mBuffer0x14[0x100];
};

PAINTSPLASH_OFFSET(GlobalCopy025DECA4, mCount0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalCopy025DECA4, mSource0x8, 0x8);
PAINTSPLASH_OFFSET(GlobalCopy025DECA4, mCount0xC, 0xC);
PAINTSPLASH_OFFSET(GlobalCopy025DECA4, mDest0x10, 0x10);
PAINTSPLASH_OFFSET(GlobalCopy025DECA4, mBuffer0x14, 0x14);

static void copyWordsToGlobal_025DECA4(s32 count, u8* source)
{
    PAINTSPLASH_FUNC(0x025DECA4, void, count, source);
    if (count > 64) {
        count = 64;
    }
    GlobalCopy025DECA4* dest = gabi::at<GlobalCopy025DECA4>(0x10166464u);
    dest->mFlag0x0 = 0; dest->mCount0xC = (u32)count; dest->mDest0x10 = dest->mBuffer0x14; dest->mCount0x4 = (u32)count; dest->mSource0x8 = source; if (count <= 0) return;
    for (s32 i = 0; i < count; ++i) {
        u8* buffer = dest->mDest0x10;
        gabi::store<u32>(gabi::ea(buffer) + (u32)i * 4u, gabi::load<u32>(gabi::ea(source) + (u32)i * 4u));
    }
}

VERIFY(0x025DECA4, copyWordsToGlobal_025DECA4);
