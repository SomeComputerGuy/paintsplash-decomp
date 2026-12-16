#include "paintsplash.h"

struct DoneHolder0249BEA0 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0249BEA0, mDoneFlag, 0x14);

struct GlobalSlot0249BEA0 {
    gptr<DoneHolder0249BEA0> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0249BEA0, mTarget, 0);

static u32 markDone_0249BEA0()
{
    PAINTSPLASH_FUNC(0x0249BEA0, u32);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0249BEA0>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0249BEA0>(doneHolder)->mDoneFlag = 1u;
    return 0u;
}

VERIFY(0x0249BEA0, markDone_0249BEA0);
