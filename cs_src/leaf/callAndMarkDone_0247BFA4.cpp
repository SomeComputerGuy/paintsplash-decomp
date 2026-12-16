#include "paintsplash.h"

struct DoneHolder0247BFA4 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0247BFA4, mDoneFlag, 0x14);

struct GlobalSlot0247BFA4 {
    gptr<DoneHolder0247BFA4> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0247BFA4, mTarget, 0);

static u32 callAndMarkDone_0247BFA4()
{
    PAINTSPLASH_FUNC(0x0247BFA4, u32);
    gabi::call<void>(0x025A47ACu);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0247BFA4>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0247BFA4>(doneHolder)->mDoneFlag = 1u;
    return doneHolder;
}

VERIFY(0x0247BFA4, callAndMarkDone_0247BFA4);
