#include "paintsplash.h"

struct MethodSlot026370CC {
    be<s16> mObjectAdjustment;
    be<s16> mVirtualIndex;
    be<u32> mTarget;
};

struct MethodDelegate026370CC {
    gptr<void> mVtable;
    gptr<void> mObject;
    MethodSlot026370CC mMethod;
};

struct VirtualEntry026370CC {
    be<u32> mAdjustment;
    be<u32> mTarget;
};

PAINTSPLASH_OFFSET(MethodDelegate026370CC, mVtable, 0x0);
PAINTSPLASH_OFFSET(MethodDelegate026370CC, mObject, 0x4);
PAINTSPLASH_OFFSET(MethodDelegate026370CC, mMethod, 0x8);
PAINTSPLASH_OFFSET(MethodSlot026370CC, mObjectAdjustment, 0x0);
PAINTSPLASH_OFFSET(MethodSlot026370CC, mVirtualIndex, 0x2);
PAINTSPLASH_OFFSET(MethodSlot026370CC, mTarget, 0x4);
PAINTSPLASH_OFFSET(VirtualEntry026370CC, mTarget, 0x4);
PAINTSPLASH_SIZE(VirtualEntry026370CC, 0x8);

static u32 invokeDelegate_026370CC(MethodDelegate026370CC* delegate)
{
    PAINTSPLASH_FUNC(0x026370CC, u32, delegate);
    void* object = delegate->mObject.get();
    if (!object) return gabi::ea(delegate);
    s32 index = delegate->mMethod.mVirtualIndex; s32 adjustment = delegate->mMethod.mObjectAdjustment;
    void* receiver = gabi::at<void>(gabi::ea(object) + (u32)adjustment);
    u32 target;
    if (index < 0) {
        target = delegate->mMethod.mTarget.get();
    } else if (index > 0) {
        s32 offset = (s16)(u32)delegate->mMethod.mTarget.get();
        u32 table = *gabi::at<be<u32>>(gabi::ea(receiver) + (u32)offset);
        target = gabi::at<VirtualEntry026370CC>(table)[index].mTarget.get();
    } else {
        return gabi::ea(delegate);
    }
    return gabi::tail_ptr<u32>(target, receiver);
}

VERIFY(0x026370CC, invokeDelegate_026370CC);
