#include "paintsplash.h"

struct Vtable023988B8 {
    u8 _pad0x64[0x64];
    gfn mSlot0x64;
};

struct Owner023988B8 {
    u8 _pad0x24[0x24];
    gptr<Vtable023988B8> mVtable0x24;
};

PAINTSPLASH_OFFSET(Vtable023988B8, mSlot0x64, 0x64);
PAINTSPLASH_OFFSET(Owner023988B8, mVtable0x24, 0x24);

static void dispatchVtableSlot0x64_023988B8(Owner023988B8* self)
{
    PAINTSPLASH_FUNC(0x023988B8, void, self);
    gabi::tail_ptr<void>(self->mVtable0x24->mSlot0x64.get(), self);
}

VERIFY(0x023988B8, dispatchVtableSlot0x64_023988B8);
