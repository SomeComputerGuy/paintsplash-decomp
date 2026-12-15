#include "paintsplash.h"

struct ReleaseGlobalMid02216648 {
    u8 _pad0xC[0xC];
    be<u32> mFn0xC;
};

struct ReleaseGlobalObj02216648 {
    u8 _pad0x10[0x10];
    gptr<ReleaseGlobalMid02216648> mMid0x10;
};

PAINTSPLASH_OFFSET(ReleaseGlobalObj02216648, mMid0x10, 0x10);
PAINTSPLASH_OFFSET(ReleaseGlobalMid02216648, mFn0xC, 0xC);

static void releaseGlobal_02216648()
{
    PAINTSPLASH_FUNC(0x02216648, void);
    u32 objAddr = *gabi::at<be<u32>>(0x100B4724);
    if (objAddr != 0) {
        ReleaseGlobalObj02216648* obj = gabi::at<ReleaseGlobalObj02216648>(objAddr);
        u32 fn = obj->mMid0x10->mFn0xC;
        gabi::call_ptr<void>(fn, obj, 3), *gabi::at<be<u32>>(0x100B4724) = 0;
    }
}

VERIFY(0x02216648, releaseGlobal_02216648);
