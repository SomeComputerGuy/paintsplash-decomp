#include "paintsplash.h"

struct Obj0231B43C {
    u8 _pad0xC98[0xC98];
    be<u32> mSlot0xC98;
    be<u32> mSlot0xC9C;
    be<u32> mSlot0xCA0;
};

PAINTSPLASH_OFFSET(Obj0231B43C, mSlot0xC98, 0xC98);
PAINTSPLASH_OFFSET(Obj0231B43C, mSlot0xC9C, 0xC9C);
PAINTSPLASH_OFFSET(Obj0231B43C, mSlot0xCA0, 0xCA0);

static void releaseThreeSlots0231B43C(Obj0231B43C* self)
{
    PAINTSPLASH_FUNC(0x0231B43C, void, self);
    if ((s32)self->mSlot0xC98 != 0) {
        gabi::call<void>(0x02287330, gabi::load<u32>(0x100B497Cu), self->mSlot0xC98.get());
        self->mSlot0xC98 = 0;
    }
    if ((s32)self->mSlot0xC9C != 0) {
        gabi::call<void>(0x02287330, gabi::load<u32>(0x100B497Cu), self->mSlot0xC9C.get());
        self->mSlot0xC9C = 0;
    }
    if ((s32)self->mSlot0xCA0 != 0) {
        gabi::call<void>(0x02287330, gabi::load<u32>(0x100B497Cu), self->mSlot0xCA0.get());
        self->mSlot0xCA0 = 0;
    }
}

VERIFY(0x0231B43C, releaseThreeSlots0231B43C);
