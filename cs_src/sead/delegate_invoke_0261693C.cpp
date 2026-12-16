#include "paintsplash.h"

struct MethodEntry0261693C {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod0261693C {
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

struct Delegate0261693C {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod0261693C mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod0261693C, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod0261693C, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod0261693C, 8);
PAINTSPLASH_OFFSET(MethodEntry0261693C, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry0261693C, 8);
PAINTSPLASH_OFFSET(Delegate0261693C, mObject, 4);
PAINTSPLASH_OFFSET(Delegate0261693C, mMethod, 8);
PAINTSPLASH_SIZE(Delegate0261693C, 0x10);

static void* invokeDelegate_0261693C(Delegate0261693C* self, u32 entryR4, u32 entryR5, u32 entryR6, u32 entryR7, u32 entryR8val, u32 entryR9)
{
    PAINTSPLASH_FUNC(0x0261693C, void*, self, entryR4, entryR5, entryR6, entryR7, entryR8val, entryR9);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target; u32 r9val; u32 r11val; u32 r12val;
    if (index < 0) { target = self->mMethod.mFunction; r9val = entryR9; r11val = (u32)(s32)self->mMethod.mThisAdjustment; r12val = gabi::ea(self); }
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry0261693C>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry0261693C* table = *tableSlot;
        target = table[index].mFunction; r9val = gabi::ea(&table[index]); r11val = gabi::ea(table); r12val = gabi::ea(self);
    }
    return gabi::tail_ptr<void*>(target, adjusted, entryR4, entryR5, entryR6, entryR7, (u32)(s32)index, r9val, target, r11val, r12val);
}

VERIFY(0x0261693C, invokeDelegate_0261693C);
