#include "paintsplash.h"

struct MethodEntry024418E4 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod024418E4 {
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

struct Delegate024418E4 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod024418E4 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod024418E4, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod024418E4, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod024418E4, 8);
PAINTSPLASH_OFFSET(MethodEntry024418E4, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry024418E4, 8);
PAINTSPLASH_OFFSET(Delegate024418E4, mObject, 4);
PAINTSPLASH_OFFSET(Delegate024418E4, mMethod, 8);
PAINTSPLASH_SIZE(Delegate024418E4, 0x10);

static void* invokeDelegate_024418E4(Delegate024418E4* self)
{
    PAINTSPLASH_FUNC(0x024418E4, void*, self);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target;
    if (index < 0) target = self->mMethod.mFunction;
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry024418E4>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry024418E4* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x024418E4, invokeDelegate_024418E4);
