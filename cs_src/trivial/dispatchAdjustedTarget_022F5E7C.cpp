#include "paintsplash.h"

struct DispatchObject022F5E7C {
    u8 _pad0x4[0x4];
    be<u32> mTarget0x4;
    be<s16> mThisOffset0x8;
    be<s16> mSlot0xA;
    be<u32> mDirectFunction0xC;
};

PAINTSPLASH_OFFSET(DispatchObject022F5E7C, mTarget0x4, 0x4);
PAINTSPLASH_OFFSET(DispatchObject022F5E7C, mThisOffset0x8, 0x8);
PAINTSPLASH_OFFSET(DispatchObject022F5E7C, mSlot0xA, 0xA);
PAINTSPLASH_OFFSET(DispatchObject022F5E7C, mDirectFunction0xC, 0xC);

static void dispatchAdjustedTarget_022F5E7C(DispatchObject022F5E7C* self)
{
    PAINTSPLASH_FUNC(0x022F5E7C, void, self);
    u32 target = self->mTarget0x4; s16 slot = self->mSlot0xA; if (target == 0u) return;
    u32 adjusted = target + (u32)(s32)self->mThisOffset0x8;
    if (slot < 0) {
        gabi::tail_ptr<void>((u32)self->mDirectFunction0xC, adjusted);
        return;
    }
    if (slot > 0) {
        s16 tableOffset = gabi::load<s16>(gabi::ea(self) + 0xE); u32 table = gabi::load<u32>(adjusted + (u32)(s32)tableOffset); u32 fn = gabi::load<u32>(table + (u32)slot * 8u + 4u);
        gabi::tail_ptr<void>(fn, adjusted);
    }
}

VERIFY(0x022F5E7C, dispatchAdjustedTarget_022F5E7C);
