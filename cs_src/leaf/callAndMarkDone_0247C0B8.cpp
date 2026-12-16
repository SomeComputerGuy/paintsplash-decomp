#include "paintsplash.h"

struct DoneHolder0247C0B8 {
    u8 _pad0x14[0x14];
    be<u32> mDoneFlag;
};

PAINTSPLASH_OFFSET(DoneHolder0247C0B8, mDoneFlag, 0x14);

struct GlobalSlot0247C0B8 {
    gptr<DoneHolder0247C0B8> mTarget;
};

PAINTSPLASH_OFFSET(GlobalSlot0247C0B8, mTarget, 0);

static u32 callAndMarkDone_0247C0B8(f32 arg0, f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x0247C0B8, u32, arg0, arg1, arg2);
    gabi::call<void>(0x025A4800u, arg0, arg1, arg2);
    u32 doneHolder = gabi::call<u32>(0x0211CF98u, gabi::at<GlobalSlot0247C0B8>(0x100B5F3Cu)->mTarget.get());
    gabi::at<DoneHolder0247C0B8>(doneHolder)->mDoneFlag = 1u;
    return doneHolder;
}

VERIFY(0x0247C0B8, callAndMarkDone_0247C0B8);
