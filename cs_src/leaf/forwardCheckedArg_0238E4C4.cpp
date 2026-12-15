#include "paintsplash.h"

struct ByteSource0238E4C4 {
    u8 _pad0x1F[0x1F];
    be<s8> mField0x1F;
};

PAINTSPLASH_OFFSET(ByteSource0238E4C4, mField0x1F, 0x1F);

static void forwardCheckedArg_0238E4C4(u32 arg3, u32 basePointer, ByteSource0238E4C4* byteSource, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x0238E4C4, void, arg3, basePointer, byteSource, arg6, arg7);
    s32 byteValue = byteSource->mField0x1F;
    if (byteValue < 0) return;
    u32 shiftedBase = basePointer + 0x1Cu;
    if ((s32)gabi::load<u32>(shiftedBase + 4u) == 0) return;
    gabi::tail_ptr<void>(0x0238DF24, arg6, shiftedBase, (u32)byteValue, arg7);
}

VERIFY(0x0238E4C4, forwardCheckedArg_0238E4C4);
