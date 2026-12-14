#include "paintsplash.h"

struct Obj0272FF54 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Obj0272FF54, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Obj0272FF54, mField0x34, 0x34);

static void clearFields0x30_0272FF54(Obj0272FF54* self)
{
    PAINTSPLASH_FUNC(0x0272FF54, void, self);
    self->mField0x30 = 0; self->mField0x34 = 0;
}

VERIFY(0x0272FF54, clearFields0x30_0272FF54);
