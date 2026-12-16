#include "paintsplash.h"

struct DoneHolder024873D4 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

struct GlobalSlot024873D4 {
    gptr<DoneHolder024873D4> mTarget;
};

PAINTSPLASH_OFFSET(DoneHolder024873D4, mDoneFlag, 0x14);
PAINTSPLASH_OFFSET(GlobalSlot024873D4, mTarget, 0);

static u32 markDone_024873D4()
{
    PAINTSPLASH_FUNC(0x024873D4, u32);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot024873D4>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder024873D4>(doneHolder)->mDoneFlag = 1u;
    return 0u;
}

VERIFY(0x024873D4, markDone_024873D4);
