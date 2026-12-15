#include "paintsplash.h"

struct Src026D1FC4 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};
struct Inner026D1FC4 {
    be<u32> mField0x0;
    be<u8> mField0x4;
};
struct Dst026D1FC4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
};
PAINTSPLASH_OFFSET(Src026D1FC4, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Inner026D1FC4, mField0x0, 0);
PAINTSPLASH_OFFSET(Inner026D1FC4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Dst026D1FC4, mField0x0, 0);
PAINTSPLASH_OFFSET(Dst026D1FC4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Dst026D1FC4, mField0x8, 0x8);

static u32 fetchAndCopyTriple_026D1FC4(Src026D1FC4* src, u32 argument4, Dst026D1FC4* dst)
{
    PAINTSPLASH_FUNC(0x026D1FC4, u32, src, argument4, dst);
    u32 innerAddr = gabi::call<u32>(0x026D0544, (u32)src->mField0x3C, argument4);
    if (innerAddr == 0) {
        return 0;
    }
    Inner026D1FC4* inner = gabi::at<Inner026D1FC4>(innerAddr);
    dst->mField0x0 = inner->mField0x0;
    dst->mField0x4 = gabi::call<u32>(0x026D1F5C, inner);
    dst->mField0x8 = inner->mField0x4;
    return 1;
}

VERIFY(0x026D1FC4, fetchAndCopyTriple_026D1FC4);
