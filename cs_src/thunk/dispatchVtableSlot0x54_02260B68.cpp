#include "paintsplash.h"

struct Vtable02260B68 {
    u8 _pad0x54[0x54];
    gfn mSlot0x54;
};

struct Owner02260B68 {
    u8 _pad0x974[0x974];
    gptr<Vtable02260B68> mVtable0x974;
};

PAINTSPLASH_OFFSET(Vtable02260B68, mSlot0x54, 0x54);
PAINTSPLASH_OFFSET(Owner02260B68, mVtable0x974, 0x974);

static void dispatchVtableSlot0x54_02260B68(Owner02260B68* self)
{
    PAINTSPLASH_FUNC(0x02260B68, void, self);
    gabi::tail_ptr<void>(self->mVtable0x974->mSlot0x54.get(), self);
}

VERIFY(0x02260B68, dispatchVtableSlot0x54_02260B68);
