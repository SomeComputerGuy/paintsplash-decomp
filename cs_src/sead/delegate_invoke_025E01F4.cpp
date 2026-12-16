#include "paintsplash.h"

struct MethodEntry025E01F4 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod025E01F4 {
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

struct Delegate025E01F4 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod025E01F4 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod025E01F4, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod025E01F4, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod025E01F4, 8);
PAINTSPLASH_OFFSET(MethodEntry025E01F4, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry025E01F4, 8);
PAINTSPLASH_OFFSET(Delegate025E01F4, mObject, 4);
PAINTSPLASH_OFFSET(Delegate025E01F4, mMethod, 8);
PAINTSPLASH_SIZE(Delegate025E01F4, 0x10);

static void* invokeDelegate_025E01F4(Delegate025E01F4* self, u32 entryR4, u32 entryR5, u32 entryR6, u32 entryR7, u32 entryR8, u32 entryR9)
{
    PAINTSPLASH_FUNC(0x025E01F4, void*, self, entryR4, entryR5, entryR6, entryR7, entryR8, entryR9);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target; u32 r9val; u32 r10val; u32 r12val;
    if (index < 0) { target = self->mMethod.mFunction; r9val = entryR9; r10val = (u32)(s32)self->mMethod.mThisAdjustment; r12val = gabi::ea(self); }
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry025E01F4>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry025E01F4* table = *tableSlot;
        target = table[index].mFunction; r9val = gabi::ea(&table[index]); r10val = gabi::ea(table); r12val = (u32)(s32)self->mMethod.mVtableOffset;
    }
    return gabi::tail_ptr<void*>(target, adjusted, entryR4, entryR5, entryR6, entryR7, entryR8, r9val, r10val, target, r12val);
}

VERIFY(0x025E01F4, invokeDelegate_025E01F4);
