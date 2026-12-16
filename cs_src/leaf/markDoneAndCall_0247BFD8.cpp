#include "paintsplash.h"

struct DoneHolder0247BFD8 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0247BFD8, mDoneFlag, 0x14);

struct GlobalSlot0247BFD8 {
    gptr<DoneHolder0247BFD8> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0247BFD8, mTarget, 0);

static u32 markDoneAndCall_0247BFD8()
{
    PAINTSPLASH_FUNC(0x0247BFD8, u32);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0247BFD8>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0247BFD8>(doneHolder)->mDoneFlag = 1u;
    return gabi::call<u32>(0x025A47BCu);
}

VERIFY(0x0247BFD8, markDoneAndCall_0247BFD8);
