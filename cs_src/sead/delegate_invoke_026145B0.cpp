#include "paintsplash.h"

struct MethodEntry026145B0 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct DelegateMethod026145B0 {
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

struct Delegate026145B0 {
    be<u32> mVtable;
    gptr<void> mObject;
    DelegateMethod026145B0 mMethod;
};

PAINTSPLASH_OFFSET(DelegateMethod026145B0, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(DelegateMethod026145B0, mVtableOffset, 6);
PAINTSPLASH_SIZE(DelegateMethod026145B0, 8);
PAINTSPLASH_OFFSET(MethodEntry026145B0, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry026145B0, 8);
PAINTSPLASH_OFFSET(Delegate026145B0, mObject, 4);
PAINTSPLASH_OFFSET(Delegate026145B0, mMethod, 8);
PAINTSPLASH_SIZE(Delegate026145B0, 0x10);

static void* invokeDelegate_026145B0(Delegate026145B0* self, u32 entryR4, u32 entryR5, u32 unusedR6, u32 unusedR7, u32 entryR8, u32 unusedR9, u32 entryR10, u32 entryR11)
{
    PAINTSPLASH_FUNC(0x026145B0, void*, self, entryR4, entryR5, unusedR6, unusedR7, entryR8, unusedR9, entryR10, entryR11);
    void* object = self->mObject; if (object == nullptr) return self; s16 index = self->mMethod.mVirtualIndex;
    u8* adjusted = static_cast<u8*>(object) + (s32)self->mMethod.mThisAdjustment; u32 target; u32 r8val; u32 r11val; u32 r12val;
    if (index < 0) { target = self->mMethod.mFunction; r8val = entryR8; r11val = entryR11; r12val = gabi::ea(self); }
    else if (index == 0) return self;
    else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry026145B0>*>(adjusted + (s32)self->mMethod.mVtableOffset);
        MethodEntry026145B0* table = *tableSlot;
        target = table[index].mFunction; r8val = (u32)(s32)self->mMethod.mVtableOffset; r11val = gabi::ea(table); r12val = gabi::ea(&table[index]);
    }
    return gabi::tail_ptr<void*>(target, adjusted, entryR4, entryR5, (u32)(s32)self->mMethod.mThisAdjustment, (u32)(s32)index, r8val, object, entryR10, r11val, r12val);
}

VERIFY(0x026145B0, invokeDelegate_026145B0);
