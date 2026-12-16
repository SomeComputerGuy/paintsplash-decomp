#include "paintsplash.h"

struct MethodEntry025DE70C {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod025DE70C {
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

struct Delegate025DE70C {
    gptr<void> mObject;
    DelegateMethod025DE70C mMethod;
};

struct EmbeddedDelegateOwner025DE70C {
    u8 _pad0x38[0x38];
    Delegate025DE70C mDelegate;
};

PAINTSPLASH_OFFSET(DelegateMethod025DE70C, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod025DE70C, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod025DE70C, 8);
PAINTSPLASH_OFFSET(Delegate025DE70C, mMethod, 4);
PAINTSPLASH_OFFSET(EmbeddedDelegateOwner025DE70C, mDelegate, 0x38);

static void* invokeEmbeddedDelegate_025DE70C(EmbeddedDelegateOwner025DE70C* self)
{
    PAINTSPLASH_FUNC(0x025DE70C, void*, self);
    Delegate025DE70C* delegate = &self->mDelegate; s16 index = delegate->mMethod.mVirtualIndex;
    void* object = delegate->mObject; u8* adjusted = static_cast<u8*>(object) + (s32)delegate->mMethod.mThisAdjustment; u32 target;
    if (index < 0) target = delegate->mMethod.mFunction;
    else if (index == 0) return nullptr;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry025DE70C>*>(adjusted + (s32)delegate->mMethod.mVtableOffset);
        MethodEntry025DE70C* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x025DE70C, invokeEmbeddedDelegate_025DE70C);
