#include "paintsplash.h"

struct DoneHolder0247BED4 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0247BED4, mDoneFlag, 0x14);

struct GlobalSlot0247BED4 {
    gptr<DoneHolder0247BED4> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0247BED4, mTarget, 0);

static u32 callAndMarkDone_0247BED4(f32 arg0)
{
    PAINTSPLASH_FUNC(0x0247BED4, u32, arg0);
    gabi::call<void>(0x025A4034u, arg0);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0247BED4>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0247BED4>(doneHolder)->mDoneFlag = 1u;
    return doneHolder;
}

VERIFY(0x0247BED4, callAndMarkDone_0247BED4);
