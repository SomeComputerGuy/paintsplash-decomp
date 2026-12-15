#include "paintsplash.h"

struct MethodEntry0262BFE0 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod0262BFE0 {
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

struct Delegate0262BFE0 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod0262BFE0 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod0262BFE0, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod0262BFE0, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod0262BFE0, 8);
PAINTSPLASH_OFFSET(MethodEntry0262BFE0, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry0262BFE0, 8);
PAINTSPLASH_OFFSET(Delegate0262BFE0, mObject, 4);
PAINTSPLASH_OFFSET(Delegate0262BFE0, mMethod, 8);
PAINTSPLASH_SIZE(Delegate0262BFE0, 0x10);

static void* invokeDelegate_0262BFE0(Delegate0262BFE0* self)
{
    PAINTSPLASH_FUNC(0x0262BFE0, void*, self);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target;
    if (index < 0) target = self->mMethod.mFunction;
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry0262BFE0>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry0262BFE0* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x0262BFE0, invokeDelegate_0262BFE0);
