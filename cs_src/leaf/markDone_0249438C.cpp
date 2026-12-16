#include "paintsplash.h"

struct DoneHolder0249438C {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0249438C, mDoneFlag, 0x14);

struct GlobalSlot0249438C {
    gptr<DoneHolder0249438C> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0249438C, mTarget, 0);

static u32 markDone_0249438C()
{
    PAINTSPLASH_FUNC(0x0249438C, u32);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0249438C>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0249438C>(doneHolder)->mDoneFlag = 1u;
    return 0u;
}

VERIFY(0x0249438C, markDone_0249438C);
