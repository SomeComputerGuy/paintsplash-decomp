#include "paintsplash.h"

struct DoneHolder0247C0EC {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0247C0EC, mDoneFlag, 0x14);

struct GlobalSlot0247C0EC {
    gptr<DoneHolder0247C0EC> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0247C0EC, mTarget, 0);

static u32 callAndMarkDone_0247C0EC()
{
    PAINTSPLASH_FUNC(0x0247C0EC, u32);
    gabi::call<void>(0x025A4810u);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0247C0EC>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0247C0EC>(doneHolder)->mDoneFlag = 1u;
    return doneHolder;
}

VERIFY(0x0247C0EC, callAndMarkDone_0247C0EC);
