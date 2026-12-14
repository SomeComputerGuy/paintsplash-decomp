#include "paintsplash.h"

struct Vtable02255220 {
    u8 _pad0x20c[0x20C];
    be<u32> mSlot0x20C;
};

struct Object02255220 {
    u8 _pad0x974[0x974];
    gptr<Vtable02255220> mVtablePtr0x974;
};

PAINTSPLASH_OFFSET(Vtable02255220, mSlot0x20C, 0x20C);
PAINTSPLASH_OFFSET(Object02255220, mVtablePtr0x974, 0x974);

static void callVirtualSlot0x20CFromField0x974_02255220(u32 unusedArgR3, Object02255220* self)
{
    PAINTSPLASH_FUNC(0x02255220, void, unusedArgR3, self);
    (void)unusedArgR3;
    u32 fn = self->mVtablePtr0x974->mSlot0x20C;
    gabi::tail_ptr<void>(fn, self);
}

VERIFY(0x02255220, callVirtualSlot0x20CFromField0x974_02255220);
