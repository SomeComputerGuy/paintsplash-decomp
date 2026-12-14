#include "paintsplash.h"

struct Inner0261046C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Mid0261046C {
    gptr<Inner0261046C> mField0x0;
};

struct Outer0261046C {
    u8 _pad0x10[0x10];
    gptr<Mid0261046C> mField0x10;
};

PAINTSPLASH_OFFSET(Inner0261046C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Mid0261046C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Outer0261046C, mField0x10, 0x10);

static u32 clzMaskXor2OfChainField0x8_0261046C()
{
    PAINTSPLASH_FUNC(0x0261046C, u32);
    Outer0261046C* outer = gabi::at<gptr<Outer0261046C>>(0x100B5F60u)->get();
    u32 xored = outer->mField0x10->mField0x0->mField0x8.get() ^ 2u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0261046C, clzMaskXor2OfChainField0x8_0261046C);
