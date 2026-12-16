#include "paintsplash.h"

struct DoneHolder0247C040 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0247C040, mDoneFlag, 0x14);

struct GlobalSlot0247C040 {
    gptr<DoneHolder0247C040> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0247C040, mTarget, 0);

static u32 callAndMarkDone_0247C040()
{
    PAINTSPLASH_FUNC(0x0247C040, u32);
    gabi::call<void>(0x025A47DCu);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0247C040>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0247C040>(doneHolder)->mDoneFlag = 1u;
    return doneHolder;
}

VERIFY(0x0247C040, callAndMarkDone_0247C040);
