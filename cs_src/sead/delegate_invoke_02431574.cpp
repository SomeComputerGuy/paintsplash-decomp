#include "paintsplash.h"

struct MethodEntry02431574 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod02431574 {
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

struct Delegate02431574 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod02431574 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod02431574, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod02431574, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod02431574, 8);
PAINTSPLASH_OFFSET(MethodEntry02431574, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry02431574, 8);
PAINTSPLASH_OFFSET(Delegate02431574, mObject, 4);
PAINTSPLASH_OFFSET(Delegate02431574, mMethod, 8);
PAINTSPLASH_SIZE(Delegate02431574, 0x10);

static void* invokeDelegate_02431574(Delegate02431574* self)
{
    PAINTSPLASH_FUNC(0x02431574, void*, self);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target;
    if (index < 0) target = self->mMethod.mFunction;
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry02431574>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry02431574* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x02431574, invokeDelegate_02431574);
