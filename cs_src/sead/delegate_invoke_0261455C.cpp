#include "paintsplash.h"

struct MethodEntry0261455C {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod0261455C {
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

struct Delegate0261455C {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod0261455C mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod0261455C, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod0261455C, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod0261455C, 8);
PAINTSPLASH_OFFSET(MethodEntry0261455C, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry0261455C, 8);
PAINTSPLASH_OFFSET(Delegate0261455C, mObject, 4);
PAINTSPLASH_OFFSET(Delegate0261455C, mMethod, 8);
PAINTSPLASH_SIZE(Delegate0261455C, 0x10);

static void* invokeDelegate_0261455C(Delegate0261455C* self)
{
    PAINTSPLASH_FUNC(0x0261455C, void*, self);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target;
    if (index < 0) target = self->mMethod.mFunction;
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry0261455C>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry0261455C* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x0261455C, invokeDelegate_0261455C);
