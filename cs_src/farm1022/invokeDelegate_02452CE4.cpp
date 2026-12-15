#include "paintsplash.h"

struct MethodEntry02452CE4 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct Delegate02452CE4 {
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

PAINTSPLASH_OFFSET(Delegate02452CE4, mObject0x4, 0x4);
PAINTSPLASH_OFFSET(Delegate02452CE4, mThisAdjustment0x8, 0x8);
PAINTSPLASH_OFFSET(Delegate02452CE4, mVirtualIndex0xA, 0xA);
PAINTSPLASH_OFFSET(Delegate02452CE4, mFunction0xC, 0xC);
PAINTSPLASH_OFFSET(Delegate02452CE4, mVtableOffset0xE, 0xE);
PAINTSPLASH_OFFSET(Delegate02452CE4, mArg0x10, 0x10);
PAINTSPLASH_SIZE(MethodEntry02452CE4, 0x8);

static void invokeDelegate02452CE4(Delegate02452CE4* self)
{
    PAINTSPLASH_FUNC(0x02452CE4, void, self);
    u8* object = self->mObject0x4; if (object == NULL) return; s16 virtualIndex = self->mVirtualIndex0xA; u8* adjusted = object + (s32)self->mThisAdjustment0x8;
    u32 target;
    if (virtualIndex < 0) {
        target = self->mFunction0xC;
    } else if (virtualIndex == 0) {
        return;
    } else {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry02452CE4>*>(adjusted + (s32)self->mVtableOffset0xE);
        MethodEntry02452CE4* table = *tableSlot;
        target = table[virtualIndex].mFunction;
    }
    gabi::tail_ptr<void>(target, adjusted, (u32)self->mArg0x10);
}

VERIFY(0x02452CE4, invokeDelegate02452CE4);
