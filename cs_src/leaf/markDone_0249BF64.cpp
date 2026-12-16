#include "paintsplash.h"

struct DoneHolder0249BF64 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0249BF64, mDoneFlag, 0x14);

struct GlobalSlot0249BF64 {
    gptr<DoneHolder0249BF64> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0249BF64, mTarget, 0);

static u32 markDone_0249BF64()
{
    PAINTSPLASH_FUNC(0x0249BF64, u32);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0249BF64>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0249BF64>(doneHolder)->mDoneFlag = 1u;
    return 0u;
}

VERIFY(0x0249BF64, markDone_0249BF64);
