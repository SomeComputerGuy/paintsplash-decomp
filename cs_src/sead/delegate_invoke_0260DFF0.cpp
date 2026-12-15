#include "paintsplash.h"

struct MethodEntry0260DFF0 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod0260DFF0 {
    be<s16> mThisAdjustment;
    be<s16> mVirtualIndex;
    union {
        be<u32> mFunction;
        struct {
            be<s16> mReserved;
            be<s16> mVtableOffset;
        };
    };
};

struct Delegate0260DFF0 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod0260DFF0 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod0260DFF0, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod0260DFF0, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod0260DFF0, 8);
PAINTSPLASH_OFFSET(MethodEntry0260DFF0, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry0260DFF0, 8);
PAINTSPLASH_OFFSET(Delegate0260DFF0, mObject, 4);
PAINTSPLASH_OFFSET(Delegate0260DFF0, mMethod, 8);
PAINTSPLASH_SIZE(Delegate0260DFF0, 0x10);

static void* invokeDelegate_0260DFF0(Delegate0260DFF0* self)
{
    PAINTSPLASH_FUNC(0x0260DFF0, void*, self);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target;
    if (index < 0) target = self->mMethod.mFunction;
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry0260DFF0>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry0260DFF0* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x0260DFF0, invokeDelegate_0260DFF0);
