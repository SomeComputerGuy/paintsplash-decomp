#include "paintsplash.h"

struct Vtable0239BCF4 {
    u8 _pad0x64[0x64];
    gfn mSlot0x64;
};

struct Owner0239BCF4 {
    u8 _pad0x24[0x24];
    gptr<Vtable0239BCF4> mVtable0x24;
};

PAINTSPLASH_OFFSET(Vtable0239BCF4, mSlot0x64, 0x64);
PAINTSPLASH_OFFSET(Owner0239BCF4, mVtable0x24, 0x24);

static void dispatchVtableSlot0x64_0239BCF4(Owner0239BCF4* self)
{
    PAINTSPLASH_FUNC(0x0239BCF4, void, self);
    gabi::tail_ptr<void>(self->mVtable0x24->mSlot0x64.get(), self);
}

VERIFY(0x0239BCF4, dispatchVtableSlot0x64_0239BCF4);
