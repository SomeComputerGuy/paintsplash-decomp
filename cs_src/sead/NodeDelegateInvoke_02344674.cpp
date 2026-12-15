#include "paintsplash.h"

struct NodeDelegate02344674 {
    u8 _pad0x0[0x4];
    gptr<u8> mObject;
    be<s16> mObjectAdjustment;
    be<s16> mVirtualIndex;
    be<u32> mTarget;
};

PAINTSPLASH_OFFSET(NodeDelegate02344674, mObject, 0x4);
PAINTSPLASH_OFFSET(NodeDelegate02344674, mObjectAdjustment, 0x8);
PAINTSPLASH_OFFSET(NodeDelegate02344674, mVirtualIndex, 0xA);
PAINTSPLASH_OFFSET(NodeDelegate02344674, mTarget, 0xC);
PAINTSPLASH_SIZE(NodeDelegate02344674, 0x10);

static void invokeNodeDelegate_02344674(NodeDelegate02344674* self)
{
    PAINTSPLASH_FUNC(0x02344674, void, self);
    u32 object = self->mObject.v.get();
    if (object == 0) return;
    s16 index;
    index = self->mVirtualIndex.get();
    u32 adjusted;
    adjusted = object + (u32)(s32)self->mObjectAdjustment.get();
    u32 target;
    if (index < 0) {
        target = self->mTarget.get();
    } else if (index > 0) {
        u32 vtable;
        vtable = gabi::load<u32>(adjusted + (u32)(s32)(s16)(self->mTarget.get() & 0xFFFFu));
        target = gabi::load<u32>(vtable + (u32)index * 8u + 4u);
    } else {
        return;
    }
    gabi::tail_ptr<void>(target, gabi::at<u8>(adjusted));
}

VERIFY(0x02344674, invokeNodeDelegate_02344674);
