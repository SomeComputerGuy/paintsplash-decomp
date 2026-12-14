#include "paintsplash.h"

struct Obj0274F6D4 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj0274F6D4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj0274F6D4, mField0x8, 0x8);

static void clearFields0x4_0274F6D4(Obj0274F6D4* self)
{
    PAINTSPLASH_FUNC(0x0274F6D4, void, self);
    self->mField0x4 = 0; self->mField0x8 = 0;
}

VERIFY(0x0274F6D4, clearFields0x4_0274F6D4);
