#include "paintsplash.h"

struct MethodEntry025FDF78 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod025FDF78 {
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

struct Delegate025FDF78 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod025FDF78 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod025FDF78, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod025FDF78, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod025FDF78, 8);
PAINTSPLASH_OFFSET(MethodEntry025FDF78, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry025FDF78, 8);
PAINTSPLASH_OFFSET(Delegate025FDF78, mObject, 4);
PAINTSPLASH_OFFSET(Delegate025FDF78, mMethod, 8);
PAINTSPLASH_SIZE(Delegate025FDF78, 0x10);

static void* invokeDelegate_025FDF78(Delegate025FDF78* self)
{
    PAINTSPLASH_FUNC(0x025FDF78, void*, self);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target;
    if (index < 0) target = self->mMethod.mFunction;
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry025FDF78>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry025FDF78* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x025FDF78, invokeDelegate_025FDF78);
