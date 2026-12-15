#include "paintsplash.h"

struct ReleaseGlobalMid022157A4 {
    u8 _pad0xC[0xC];
    be<u32> mFn0xC;
};

struct ReleaseGlobalObj022157A4 {
    u8 _pad0x10[0x10];
    gptr<ReleaseGlobalMid022157A4> mMid0x10;
};

PAINTSPLASH_OFFSET(ReleaseGlobalObj022157A4, mMid0x10, 0x10);
PAINTSPLASH_OFFSET(ReleaseGlobalMid022157A4, mFn0xC, 0xC);

static void releaseGlobal_022157A4()
{
    PAINTSPLASH_FUNC(0x022157A4, void);
    u32 objAddr = *gabi::at<be<u32>>(0x100B471C);
    if (objAddr != 0) {
        ReleaseGlobalObj022157A4* obj = gabi::at<ReleaseGlobalObj022157A4>(objAddr);
        u32 fn = obj->mMid0x10->mFn0xC;
        gabi::call_ptr<void>(fn, obj, 3), *gabi::at<be<u32>>(0x100B471C) = 0;
    }
}

VERIFY(0x022157A4, releaseGlobal_022157A4);
