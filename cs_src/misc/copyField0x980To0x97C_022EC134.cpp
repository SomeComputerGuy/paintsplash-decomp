#include "paintsplash.h"

struct CopyField0x980To0x97C022EC134Obj {
    u8 _pad0x97C[0x97C];
    be<u32> mField0x97C;
    be<u32> mField0x980;
};

PAINTSPLASH_OFFSET(CopyField0x980To0x97C022EC134Obj, mField0x97C, 0x97C);
PAINTSPLASH_OFFSET(CopyField0x980To0x97C022EC134Obj, mField0x980, 0x980);

static void copyField0x980To0x97C022EC134(CopyField0x980To0x97C022EC134Obj* self)
{
    PAINTSPLASH_FUNC(0x022EC134, void, self);
    self->mField0x97C = self->mField0x980;
}
VERIFY(0x022EC134, copyField0x980To0x97C022EC134);
