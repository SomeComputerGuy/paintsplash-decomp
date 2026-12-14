#include "paintsplash.h"

struct ClearField0xB2C022EBCA4Obj {
    u8 _pad0xB2C[0xB2C];
    be<u32> mField0xB2C;
};

PAINTSPLASH_OFFSET(ClearField0xB2C022EBCA4Obj, mField0xB2C, 0xB2C);

static void clearField0xB2C022EBCA4(ClearField0xB2C022EBCA4Obj* self)
{
    PAINTSPLASH_FUNC(0x022EBCA4, void, self);
    self->mField0xB2C = 0;
}
VERIFY(0x022EBCA4, clearField0xB2C022EBCA4);
