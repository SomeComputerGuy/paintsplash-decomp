#include "paintsplash.h"

struct MethodEntry02637078 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod02637078 {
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

struct Delegate02637078 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod02637078 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod02637078, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod02637078, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod02637078, 8);
PAINTSPLASH_OFFSET(MethodEntry02637078, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry02637078, 8);
PAINTSPLASH_OFFSET(Delegate02637078, mObject, 4);
PAINTSPLASH_OFFSET(Delegate02637078, mMethod, 8);
PAINTSPLASH_SIZE(Delegate02637078, 0x10);

static void* invokeDelegate_02637078(Delegate02637078* self)
{
    PAINTSPLASH_FUNC(0x02637078, void*, self);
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
        auto* tableSlot = reinterpret_cast<gptr<MethodEntry02637078>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry02637078* table = *tableSlot;
        target = table[index].mFunction;
    }
    return gabi::tail_ptr<void*>(target, adjusted);
}

VERIFY(0x02637078, invokeDelegate_02637078);
