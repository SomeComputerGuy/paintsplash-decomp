#include "paintsplash.h"

struct VTable02255048 {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct Object02255048 {
    u8 _pad0x974[0x974];
    gptr<VTable02255048> mVtable;
};

PAINTSPLASH_OFFSET(VTable02255048, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(Object02255048, mVtable, 0x974);

static void dispatchViaVtable02255048(u32 unusedArgR3, Object02255048* self)
{
    PAINTSPLASH_FUNC(0x02255048, void, unusedArgR3, self);
    gabi::tail_ptr<void>(self->mVtable->mSlot0x24.get(), self);
}

VERIFY(0x02255048, dispatchViaVtable02255048);
