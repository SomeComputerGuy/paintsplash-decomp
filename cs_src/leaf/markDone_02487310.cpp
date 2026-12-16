#include "paintsplash.h"

struct DoneHolder02487310 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder02487310, mDoneFlag, 0x14);

struct GlobalSlot02487310 {
    gptr<DoneHolder02487310> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot02487310, mTarget, 0);

static u32 markDone_02487310()
{
    PAINTSPLASH_FUNC(0x02487310, u32);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot02487310>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder02487310>(doneHolder)->mDoneFlag = 1u;
    return 0u;
}

VERIFY(0x02487310, markDone_02487310);
