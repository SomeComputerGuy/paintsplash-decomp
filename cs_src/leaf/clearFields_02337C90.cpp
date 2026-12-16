#include "paintsplash.h"

struct Object02337C90 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object02337C90, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02337C90, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02337C90, mField0x20, 0x20);

static void clearFields02337C90(Object02337C90* self)
{
    PAINTSPLASH_FUNC(0x02337C90, void, self);
    self->mField0x18 = 0, self->mField0x1C = 0, self->mField0x20 = 0;
}

VERIFY(0x02337C90, clearFields02337C90);
