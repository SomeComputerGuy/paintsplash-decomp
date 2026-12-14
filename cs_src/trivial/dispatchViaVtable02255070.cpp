#include "paintsplash.h"

struct VTable02255070 {
    u8 _pad0x4C[0x4C];
    gfn mSlot0x4C;
};

struct Object02255070 {
    u8 _pad0x974[0x974];
    gptr<VTable02255070> mVtable;
};

PAINTSPLASH_OFFSET(VTable02255070, mSlot0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02255070, mVtable, 0x974);

static void dispatchViaVtable02255070(u32 unusedArgR3, Object02255070* self)
{
    PAINTSPLASH_FUNC(0x02255070, void, unusedArgR3, self);
    gabi::tail_ptr<void>(self->mVtable->mSlot0x4C.get(), self);
}

VERIFY(0x02255070, dispatchViaVtable02255070);
