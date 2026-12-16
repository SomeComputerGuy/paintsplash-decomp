#include "paintsplash.h"

struct DoneHolder0247BEA0 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0247BEA0, mDoneFlag, 0x14);

struct GlobalSlot0247BEA0 {
    gptr<DoneHolder0247BEA0> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0247BEA0, mTarget, 0);

static u32 callAndMarkDone_0247BEA0(f32 arg0)
{
    PAINTSPLASH_FUNC(0x0247BEA0, u32, arg0);
    gabi::call<void>(0x025A4028u, arg0);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0247BEA0>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0247BEA0>(doneHolder)->mDoneFlag = 1u;
    return doneHolder;
}

VERIFY(0x0247BEA0, callAndMarkDone_0247BEA0);
