#include "paintsplash.h"

struct VTable0225505C {
    u8 _pad0x44[0x44];
    gfn mSlot0x44;
};

struct Object0225505C {
    u8 _pad0x974[0x974];
    gptr<VTable0225505C> mVtable;
};

PAINTSPLASH_OFFSET(VTable0225505C, mSlot0x44, 0x44);
PAINTSPLASH_OFFSET(Object0225505C, mVtable, 0x974);

static void dispatchViaVtable0225505C(u32 unusedArgR3, Object0225505C* self)
{
    PAINTSPLASH_FUNC(0x0225505C, void, unusedArgR3, self);
    gabi::tail_ptr<void>(self->mVtable->mSlot0x44.get(), self);
}

VERIFY(0x0225505C, dispatchViaVtable0225505C);
