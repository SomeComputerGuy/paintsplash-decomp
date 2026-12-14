#include "paintsplash.h"

struct VTable02254FDC {
    u8 _pad0x2C[0x2C];
    gfn mSlot0x2C;
};

struct Object02254FDC {
    u8 _pad0x974[0x974];
    gptr<VTable02254FDC> mVtable;
};

PAINTSPLASH_OFFSET(VTable02254FDC, mSlot0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02254FDC, mVtable, 0x974);

static void dispatchViaVtable02254FDC(u32 unusedArgR3, Object02254FDC* self)
{
    PAINTSPLASH_FUNC(0x02254FDC, void, unusedArgR3, self);
    gabi::tail_ptr<void>(self->mVtable->mSlot0x2C.get(), self);
}

VERIFY(0x02254FDC, dispatchViaVtable02254FDC);
