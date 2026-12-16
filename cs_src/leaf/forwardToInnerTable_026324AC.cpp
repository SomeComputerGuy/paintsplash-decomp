#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self026324AC);

struct InnerHolder026324AC {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct FullSelf026324AC {
    u8 _pad0x30[0x30];
    be<s32> mField0x30;
    be<s32> mField0x34;
};

PAINTSPLASH_OFFSET(FullSelf026324AC, mField0x30, 0x30);
PAINTSPLASH_OFFSET(FullSelf026324AC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(InnerHolder026324AC, mField0x78, 0x78);

static u32 forwardToInnerTable026324AC(FullSelf026324AC* self, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x026324AC, u32, self, secondArg, thirdArg);
    if (self->mField0x30 == 0) return 0u; s32 difference = self->mField0x34 - self->mField0x30;
    if ((difference >> 2) == 0) return 0u;
    u32 fetched = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x10u));
    u32 innerPtr = gabi::at<InnerHolder026324AC>(fetched)->mField0x78;
    if (innerPtr == 0u) return 0u; u32 basePtr = gabi::load<u32>(innerPtr);
    return gabi::call<u32>(0x02353A70, basePtr + (((thirdArg << 8) | (thirdArg >> 24)) & 0xFFFFFF00u), 0u, secondArg);
}

VERIFY(0x026324AC, forwardToInnerTable026324AC);
