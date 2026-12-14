#include "paintsplash.h"

struct clearField0x390Obj {
    u8 _pad0x390[0x390];
    be<u32> mField0x390;
};

PAINTSPLASH_OFFSET(clearField0x390Obj, mField0x390, 0x390);

static void clearField0x390(clearField0x390Obj* self)
{
    PAINTSPLASH_FUNC(0x0214A728, void, self);
    self->mField0x390 = 0;
}
VERIFY(0x0214A728, clearField0x390);
