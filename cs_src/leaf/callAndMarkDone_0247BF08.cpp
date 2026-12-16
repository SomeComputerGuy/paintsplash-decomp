#include "paintsplash.h"

struct DoneHolder0247BF08 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0247BF08, mDoneFlag, 0x14);

struct GlobalSlot0247BF08 {
    gptr<DoneHolder0247BF08> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0247BF08, mTarget, 0);

static u32 callAndMarkDone_0247BF08()
{
    PAINTSPLASH_FUNC(0x0247BF08, u32);
    gabi::call<void>(0x025A477Cu);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0247BF08>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0247BF08>(doneHolder)->mDoneFlag = 1u;
    return doneHolder;
}

VERIFY(0x0247BF08, callAndMarkDone_0247BF08);
