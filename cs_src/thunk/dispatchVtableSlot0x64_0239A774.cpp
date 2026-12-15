#include "paintsplash.h"

struct Vtable0239A774 {
    u8 _pad0x64[0x64];
    gfn mSlot0x64;
};

struct Owner0239A774 {
    u8 _pad0x24[0x24];
    gptr<Vtable0239A774> mVtable0x24;
};

PAINTSPLASH_OFFSET(Vtable0239A774, mSlot0x64, 0x64);
PAINTSPLASH_OFFSET(Owner0239A774, mVtable0x24, 0x24);

static void dispatchVtableSlot0x64_0239A774(Owner0239A774* self)
{
    PAINTSPLASH_FUNC(0x0239A774, void, self);
    gabi::tail_ptr<void>(self->mVtable0x24->mSlot0x64.get(), self);
}

VERIFY(0x0239A774, dispatchVtableSlot0x64_0239A774);
