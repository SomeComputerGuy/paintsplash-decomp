#include "paintsplash.h"

struct DoneHolder0249BDCC {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0249BDCC, mDoneFlag, 0x14);

struct GlobalSlot0249BDCC {
    gptr<DoneHolder0249BDCC> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0249BDCC, mTarget, 0);

static u32 markDone_0249BDCC()
{
    PAINTSPLASH_FUNC(0x0249BDCC, u32);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0249BDCC>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0249BDCC>(doneHolder)->mDoneFlag = 1u;
    return 0u;
}

VERIFY(0x0249BDCC, markDone_0249BDCC);
