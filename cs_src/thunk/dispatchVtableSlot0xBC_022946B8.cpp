#include "paintsplash.h"

struct Vtable022946B8 {
    u8 _pad0xBC[0xBC];
    gfn mSlot0xBC;
};

struct Owner022946B8 {
    u8 _pad0x8[0x8];
    gptr<Vtable022946B8> mVtable0x8;
};

PAINTSPLASH_OFFSET(Vtable022946B8, mSlot0xBC, 0xBC);
PAINTSPLASH_OFFSET(Owner022946B8, mVtable0x8, 0x8);

static void dispatchVtableSlot0xBC_022946B8(Owner022946B8* self)
{
    PAINTSPLASH_FUNC(0x022946B8, void, self);
    gabi::tail_ptr<void>(self->mVtable0x8->mSlot0xBC.get(), self);
}

VERIFY(0x022946B8, dispatchVtableSlot0xBC_022946B8);
