#include "paintsplash.h"

struct MethodEntry025FDFCC {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod025FDFCC {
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

struct Delegate025FDFCC {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod025FDFCC mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod025FDFCC, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod025FDFCC, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod025FDFCC, 8);
PAINTSPLASH_OFFSET(MethodEntry025FDFCC, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry025FDFCC, 8);
PAINTSPLASH_OFFSET(Delegate025FDFCC, mObject, 4);
PAINTSPLASH_OFFSET(Delegate025FDFCC, mMethod, 8);
PAINTSPLASH_SIZE(Delegate025FDFCC, 0x10);

static void* invokeDelegate_025FDFCC(Delegate025FDFCC* self)
{
    PAINTSPLASH_FUNC(0x025FDFCC, void*, self);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target;
    if (index < 0) target = self->mMethod.mFunction;
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry025FDFCC>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry025FDFCC* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x025FDFCC, invokeDelegate_025FDFCC);
