#include "paintsplash.h"

struct VTable022551A8 {
    u8 _pad0x2C[0x2C];
    gfn mSlot0x2C;
};

struct Object022551A8 {
    u8 _pad0x974[0x974];
    gptr<VTable022551A8> mVtable;
};

PAINTSPLASH_OFFSET(VTable022551A8, mSlot0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object022551A8, mVtable, 0x974);

static void dispatchViaVtable022551A8(u32 unusedArgR3, Object022551A8* self)
{
    PAINTSPLASH_FUNC(0x022551A8, void, unusedArgR3, self);
    gabi::tail_ptr<void>(self->mVtable->mSlot0x2C.get(), self);
}

VERIFY(0x022551A8, dispatchViaVtable022551A8);
