#include "paintsplash.h"

struct DoneHolder0249BD98 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0249BD98, mDoneFlag, 0x14);

struct GlobalSlot0249BD98 {
    gptr<DoneHolder0249BD98> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0249BD98, mTarget, 0);

static u32 markDone_0249BD98()
{
    PAINTSPLASH_FUNC(0x0249BD98, u32);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0249BD98>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0249BD98>(doneHolder)->mDoneFlag = 1u;
    return 0u;
}

VERIFY(0x0249BD98, markDone_0249BD98);
