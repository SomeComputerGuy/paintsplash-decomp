#include "paintsplash.h"

struct DoneHolder024C0BFC {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder024C0BFC, mDoneFlag, 0x14);

struct GlobalSlot024C0BFC {
    gptr<DoneHolder024C0BFC> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot024C0BFC, mTarget, 0);

static u32 callAndMarkDone_024C0BFC(f32 arg0, f32 arg1)
{
    PAINTSPLASH_FUNC(0x024C0BFC, u32, arg0, arg1);
    gabi::call<void>(0x025A4250u, arg0, arg1);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot024C0BFC>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder024C0BFC>(doneHolder)->mDoneFlag = 1u;
    return doneHolder;
}

VERIFY(0x024C0BFC, callAndMarkDone_024C0BFC);
