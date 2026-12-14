#include "paintsplash.h"

struct VTable02254E84 {
    u8 _pad0x20C[0x20C];
    gfn mSlot0x20C;
};

struct Object02254E84 {
    u8 _pad0x974[0x974];
    gptr<VTable02254E84> mVtable;
};

PAINTSPLASH_OFFSET(VTable02254E84, mSlot0x20C, 0x20C);
PAINTSPLASH_OFFSET(Object02254E84, mVtable, 0x974);

static void dispatchViaVtable02254E84(u32 unusedArgR3, Object02254E84* self)
{
    PAINTSPLASH_FUNC(0x02254E84, void, unusedArgR3, self);
    gabi::tail_ptr<void>(self->mVtable->mSlot0x20C.get(), self);
}

VERIFY(0x02254E84, dispatchViaVtable02254E84);
