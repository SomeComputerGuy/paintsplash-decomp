#include "paintsplash.h"

struct ReleaseGlobalMid022153F8 {
    u8 _pad0xC[0xC];
    be<u32> mFn0xC;
};

struct ReleaseGlobalObj022153F8 {
    u8 _pad0x10[0x10];
    gptr<ReleaseGlobalMid022153F8> mMid0x10;
};

PAINTSPLASH_OFFSET(ReleaseGlobalObj022153F8, mMid0x10, 0x10);
PAINTSPLASH_OFFSET(ReleaseGlobalMid022153F8, mFn0xC, 0xC);

static void releaseGlobal_022153F8()
{
    PAINTSPLASH_FUNC(0x022153F8, void);
    u32 objAddr = *gabi::at<be<u32>>(0x100B4718);
    if (objAddr != 0) {
        ReleaseGlobalObj022153F8* obj = gabi::at<ReleaseGlobalObj022153F8>(objAddr);
        u32 fn = obj->mMid0x10->mFn0xC;
        gabi::call_ptr<void>(fn, obj, 3), *gabi::at<be<u32>>(0x100B4718) = 0;
    }
}

VERIFY(0x022153F8, releaseGlobal_022153F8);
