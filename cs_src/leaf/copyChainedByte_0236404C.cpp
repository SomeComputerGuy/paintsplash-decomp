#include "paintsplash.h"

struct ByteOutput0236404C {
    u8 _pad0x8[8];
    be<u8> mValue;
};

PAINTSPLASH_OFFSET(ByteOutput0236404C, mValue, 8);

static void copyChainedByte_0236404C(ByteOutput0236404C* output, u8* source)
{
    PAINTSPLASH_FUNC(0x0236404C, void, output, source);
    u32 firstAddress = gabi::ea(source) + 0x1Cu; u32 firstOffset = gabi::load<u32>(firstAddress); u32 current = 0;
    if ((s32)firstOffset != 0) current = firstAddress + firstOffset;
    u32 secondOffset = gabi::load<u32>(current + 0x24u); u32 next = 0;
    if ((s32)secondOffset != 0) next = current + 0x24u + secondOffset;
    output->mValue = (u8)gabi::load<u32>(next + 8u);
}

VERIFY(0x0236404C, copyChainedByte_0236404C);
