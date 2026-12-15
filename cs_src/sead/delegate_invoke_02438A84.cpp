#include "paintsplash.h"

struct MethodEntry02438A84 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod02438A84 {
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

struct Delegate02438A84 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod02438A84 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod02438A84, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod02438A84, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod02438A84, 8);
PAINTSPLASH_OFFSET(MethodEntry02438A84, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry02438A84, 8);
PAINTSPLASH_OFFSET(Delegate02438A84, mObject, 4);
PAINTSPLASH_OFFSET(Delegate02438A84, mMethod, 8);
PAINTSPLASH_SIZE(Delegate02438A84, 0x10);

static void* invokeDelegate_02438A84(Delegate02438A84* self)
{
    PAINTSPLASH_FUNC(0x02438A84, void*, self);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target;
    if (index < 0) target = self->mMethod.mFunction;
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry02438A84>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry02438A84* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x02438A84, invokeDelegate_02438A84);
