#include "paintsplash.h"

static u32 invertLowByteOf020FB518Result_020FB564(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x020FB564, u32, first, second);
    return (gabi::call<u32>(0x020FB518, first, second) ^ 1u) & 0xFFu;
}

VERIFY(0x020FB564, invertLowByteOf020FB518Result_020FB564);
