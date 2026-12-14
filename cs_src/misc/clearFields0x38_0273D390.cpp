#include "paintsplash.h"

struct Obj0273D390 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Obj0273D390, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Obj0273D390, mField0x3C, 0x3C);

static void clearFields0x38_0273D390(Obj0273D390* self)
{
    PAINTSPLASH_FUNC(0x0273D390, void, self);
    self->mField0x38 = 0; self->mField0x3C = 0;
}

VERIFY(0x0273D390, clearFields0x38_0273D390);
