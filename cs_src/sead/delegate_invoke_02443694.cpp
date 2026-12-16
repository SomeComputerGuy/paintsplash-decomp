#include "paintsplash.h"

struct MethodEntry02443694 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod02443694 {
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

struct Delegate02443694 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod02443694 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod02443694, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod02443694, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod02443694, 8);
PAINTSPLASH_OFFSET(MethodEntry02443694, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry02443694, 8);
PAINTSPLASH_OFFSET(Delegate02443694, mObject, 4);
PAINTSPLASH_OFFSET(Delegate02443694, mMethod, 8);
PAINTSPLASH_SIZE(Delegate02443694, 0x10);

static void* invokeDelegate_02443694(Delegate02443694* self, u32 entryR4, u32 entryR5, u32 entryR6, u32 entryR7, u32 entryR8, u32 entryR9)
{
    PAINTSPLASH_FUNC(0x02443694, void*, self, entryR4, entryR5, entryR6, entryR7, entryR8, entryR9);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target; u32 r9val; u32 r10val; u32 r12val;
    if (index < 0) { target = self->mMethod.mFunction; r9val = entryR9; r10val = (u32)(s32)self->mMethod.mThisAdjustment; r12val = gabi::ea(self); }
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry02443694>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry02443694* table = *tableSlot;
        target = table[index].mFunction; r9val = gabi::ea(&table[index]); r10val = gabi::ea(table); r12val = (u32)(s32)self->mMethod.mVtableOffset;
    }
    return gabi::tail_ptr<void*>(target, adjusted, entryR4, entryR5, entryR6, entryR7, entryR8, r9val, r10val, target, r12val);
}

VERIFY(0x02443694, invokeDelegate_02443694);
