#include "paintsplash.h"

struct Vtable02399EBC {
    u8 _pad0x64[0x64];
    gfn mSlot0x64;
};

struct Owner02399EBC {
    u8 _pad0x24[0x24];
    gptr<Vtable02399EBC> mVtable0x24;
};

PAINTSPLASH_OFFSET(Vtable02399EBC, mSlot0x64, 0x64);
PAINTSPLASH_OFFSET(Owner02399EBC, mVtable0x24, 0x24);

static void dispatchVtableSlot0x64_02399EBC(Owner02399EBC* self)
{
    PAINTSPLASH_FUNC(0x02399EBC, void, self);
    gabi::tail_ptr<void>(self->mVtable0x24->mSlot0x64.get(), self);
}

VERIFY(0x02399EBC, dispatchVtableSlot0x64_02399EBC);
