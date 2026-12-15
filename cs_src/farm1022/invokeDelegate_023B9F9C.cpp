#include "paintsplash.h"

struct MethodEntry023B9F9C {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct Delegate023B9F9C {
    u8 _pad0x4[0x4];
    gptr<u8> mObject0x4;
    be<s16> mThisAdjustment0x8;
    be<s16> mVirtualIndex0xA;
    union {
        be<u32> mFunction0xC;
        struct {
            be<s16> mReserved0xC;
            be<s16> mVtableOffset0xE;
        };
    };
    be<u8> mArg0x10;
};

PAINTSPLASH_OFFSET(Delegate023B9F9C, mObject0x4, 0x4);
PAINTSPLASH_OFFSET(Delegate023B9F9C, mThisAdjustment0x8, 0x8);
PAINTSPLASH_OFFSET(Delegate023B9F9C, mVirtualIndex0xA, 0xA);
PAINTSPLASH_OFFSET(Delegate023B9F9C, mFunction0xC, 0xC);
PAINTSPLASH_OFFSET(Delegate023B9F9C, mVtableOffset0xE, 0xE);
PAINTSPLASH_OFFSET(Delegate023B9F9C, mArg0x10, 0x10);
PAINTSPLASH_SIZE(MethodEntry023B9F9C, 0x8);

static void invokeDelegate023B9F9C(Delegate023B9F9C* self)
{
    PAINTSPLASH_FUNC(0x023B9F9C, void, self);
    u8* object = self->mObject0x4; if (object == NULL) return; s16 virtualIndex = self->mVirtualIndex0xA; u8* adjusted = object + (s32)self->mThisAdjustment0x8;
    u32 target;
    if (virtualIndex < 0) {
        target = self->mFunction0xC;
    } else if (virtualIndex == 0) {
        return;
    } else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry023B9F9C>*>(adjusted + (s32)self->mVtableOffset0xE);
        MethodEntry023B9F9C* table = *tableSlot;
        target = table[virtualIndex].mFunction;
    }
    gabi::tail_ptr<void>(target, adjusted, (u32)self->mArg0x10);
}

VERIFY(0x023B9F9C, invokeDelegate023B9F9C);
