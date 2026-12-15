#include "paintsplash.h"

struct MethodEntry02441938 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct Delegate02441938 {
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
    be<u32> mArg0x10;
};

PAINTSPLASH_OFFSET(Delegate02441938, mObject0x4, 0x4);
PAINTSPLASH_OFFSET(Delegate02441938, mThisAdjustment0x8, 0x8);
PAINTSPLASH_OFFSET(Delegate02441938, mVirtualIndex0xA, 0xA);
PAINTSPLASH_OFFSET(Delegate02441938, mFunction0xC, 0xC);
PAINTSPLASH_OFFSET(Delegate02441938, mVtableOffset0xE, 0xE);
PAINTSPLASH_OFFSET(Delegate02441938, mArg0x10, 0x10);
PAINTSPLASH_SIZE(MethodEntry02441938, 0x8);

static void invokeDelegate02441938(Delegate02441938* self)
{
    PAINTSPLASH_FUNC(0x02441938, void, self);
    u8* object = self->mObject0x4; if (object == NULL) return; s16 virtualIndex = self->mVirtualIndex0xA; u8* adjusted = object + (s32)self->mThisAdjustment0x8;
    u32 target;
    if (virtualIndex < 0) {
        target = self->mFunction0xC;
    } else if (virtualIndex == 0) {
        return;
    } else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry02441938>*>(adjusted + (s32)self->mVtableOffset0xE);
        MethodEntry02441938* table = *tableSlot;
        target = table[virtualIndex].mFunction;
    }
    gabi::tail_ptr<void>(target, adjusted, (u32)self->mArg0x10);
}

VERIFY(0x02441938, invokeDelegate02441938);
