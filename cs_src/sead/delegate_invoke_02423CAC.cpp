#include "paintsplash.h"

struct MethodEntry02423CAC {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod02423CAC {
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

struct Delegate02423CAC {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod02423CAC mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod02423CAC, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod02423CAC, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod02423CAC, 8);
PAINTSPLASH_OFFSET(MethodEntry02423CAC, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry02423CAC, 8);
PAINTSPLASH_OFFSET(Delegate02423CAC, mObject, 4);
PAINTSPLASH_OFFSET(Delegate02423CAC, mMethod, 8);
PAINTSPLASH_SIZE(Delegate02423CAC, 0x10);

static void* invokeDelegate_02423CAC(Delegate02423CAC* self)
{
    PAINTSPLASH_FUNC(0x02423CAC, void*, self);
    void* object = self->mObject;
    if (object == nullptr) {
        return self;
    }
    s16 index = self->mMethod.mVirtualIndex;
    if (!index) {
        return self;
    }
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment;
    u32 target;
    if (((u32)(u16)index & 0x8000u) != 0) {
        target = self->mMethod.mFunction;
    } else {
        auto* tableSlot = reinterpret_cast<gptr<MethodEntry02423CAC>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry02423CAC* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x02423CAC, invokeDelegate_02423CAC);
