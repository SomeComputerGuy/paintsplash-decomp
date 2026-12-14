#include "paintsplash.h"

struct Obj02737494 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Obj02737494, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Obj02737494, mField0x34, 0x34);

static void clearFields0x30_02737494(Obj02737494* self)
{
    PAINTSPLASH_FUNC(0x02737494, void, self);
    self->mField0x30 = 0; self->mField0x34 = 0;
}

VERIFY(0x02737494, clearFields0x30_02737494);
