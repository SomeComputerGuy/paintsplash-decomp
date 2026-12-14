#include "paintsplash.h"

struct GlobalInner0212ED1C {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(GlobalInner0212ED1C, mField0x64, 0x64);

static u32 maskedClzFromGlobalField0x64XorValue_0212ED1C(u32 unusedArgR3, u32 value)
{
    PAINTSPLASH_FUNC(0x0212ED1C, u32, unusedArgR3, value);
    (void)unusedArgR3;
    GlobalInner0212ED1C* inner = gabi::at<gptr<GlobalInner0212ED1C>>(0x100B5F48u)->get();
    u32 xored = inner->mField0x64 ^ value;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0212ED1C, maskedClzFromGlobalField0x64XorValue_0212ED1C);
