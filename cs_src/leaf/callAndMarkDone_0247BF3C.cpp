#include "paintsplash.h"

struct DoneHolder0247BF3C {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0247BF3C, mDoneFlag, 0x14);

struct GlobalSlot0247BF3C {
    gptr<DoneHolder0247BF3C> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0247BF3C, mTarget, 0);

static u32 callAndMarkDone_0247BF3C()
{
    PAINTSPLASH_FUNC(0x0247BF3C, u32);
    gabi::call<void>(0x025A478Cu);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0247BF3C>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0247BF3C>(doneHolder)->mDoneFlag = 1u;
    return doneHolder;
}

VERIFY(0x0247BF3C, callAndMarkDone_0247BF3C);
