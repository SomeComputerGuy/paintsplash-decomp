#include "paintsplash.h"

struct Node02265144 {
    u8 _pad0x0[0x28C];
    be<f32> mField0x28C;
    u8 _pad0x290[0x44];
    be<f32> mField0x2D4;
    u8 _pad0x2D8[0x5C0];
    be<u32> mField0x898;
};

PAINTSPLASH_OFFSET(Node02265144, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Node02265144, mField0x2D4, 0x2D4);
PAINTSPLASH_OFFSET(Node02265144, mField0x898, 0x898);

struct StackOut02265144 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(StackOut02265144, mField0x0, 0x0);
PAINTSPLASH_OFFSET(StackOut02265144, mField0x4, 0x4);
PAINTSPLASH_OFFSET(StackOut02265144, mField0x8, 0x8);
PAINTSPLASH_SIZE(StackOut02265144, 0xC);

struct StackCopy02265144 {
    be<u32> mWords[22];
};

PAINTSPLASH_SIZE(StackCopy02265144, 0x58);

static u32 func_02265144(Node02265144* a, Node02265144* b, u32 argC, s32 argD)
{
    PAINTSPLASH_FUNC(0x02265144, u32, a, b, argC, argD);
    u32 aField = a->mField0x898, bField = (aField, 0u);
    if ((s32)aField == 0 || (s32)(bField = b->mField0x898) == 0) return 0;
    u32 firstRes = gabi::call<u32>(0x02286E8C, aField, bField, argC);
    if ((s32)firstRes != 0 || argD == 0) return firstRes;
    f32 bVal = gabi::call<f32>(0x02265134, b);
    f32 aVal = gabi::call<f32>(0x02265134, a);
    if (!(bVal < aVal)) return firstRes;
    gabi::FrameLocal<StackOut02265144> outBuf(offsetof(StackOut02265144, mField0x8));
    gabi::FrameLocal<StackCopy02265144> copyBuf(offsetof(StackOut02265144, mField0x8)+sizeof(StackOut02265144));
    u32 srcBase = b->mField0x898;
    u32 srcCur = srcBase - 4u, dstIdx = (srcCur, 0u);
    for (u32 count = sizeof(copyBuf->mWords) / (2 * sizeof(u32)); count != 0; --count) {
        u32 w0 = gabi::load<u32>(srcCur + 4u), w1 = (w0, gabi::load<u32>(srcCur + 8u));
        (copyBuf->mWords[dstIdx] = w0, dstIdx += 1u, copyBuf->mWords[dstIdx] = w1, dstIdx += 1u, srcCur += 8u, 0u);
    }
    gabi::call<void>(0x02261400, outBuf.get(), b);
    f32 aVal2 = gabi::call<f32>(0x02265134, a), outZ = (aVal2, outBuf->mField0x8), outX = (outZ, outBuf->mField0x0);
    (void)outX;
    u32 aField2 = (outBuf->mField0x4 = aVal2, gabi::call<void>(0x02286E44, copyBuf.get()), a->mField0x898);
    u32 secondRes = gabi::call<u32>(0x02286E8C, aField2, copyBuf.get(), argC);
    return secondRes;
}

VERIFY(0x02265144, func_02265144);
