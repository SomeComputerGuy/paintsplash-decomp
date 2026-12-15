#include "paintsplash.h"

struct SrcTriple02516050 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

struct InnerBlock02516050 {
    be<u32> mFirst0x0;
    u8 _pad0x14[0x14 - 0x4];
    be<u32> mWord0x14;
};

PAINTSPLASH_OFFSET(SrcTriple02516050, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(InnerBlock02516050, mWord0x14, 0x14);

static u32 dispatchBuiltObject_02516050(u32 selfAddr, SrcTriple02516050* src, void* arg5)
{
    PAINTSPLASH_FUNC(0x02516050, u32, selfAddr, src, arg5);
    u32 result = selfAddr;
    if ((src->mWord0x0 | src->mWord0x4) == 0) {
        return result;
    }
    result = gabi::call<u32>(0x02414A40, src);
    if ((s32)result == 0) {
        return result;
    }
    InnerBlock02516050* inner = gabi::at<InnerBlock02516050>(result);
    if ((s32)inner->mFirst0x0.get() == 0) {
        return result;
    }
    if (inner->mWord0x14 != src->mWord0x8) {
        return result;
    }
    u32 built = gabi::call<u32>(0x0226DBCC, src);
    if (arg5 == nullptr) {
        return gabi::call<u32>(0x022581FC, selfAddr, built);
    }
    return gabi::call<u32>(0x02258204, selfAddr, built);
}

VERIFY(0x02516050, dispatchBuiltObject_02516050);
