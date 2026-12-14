#include "paintsplash.h"

struct clearField0x454Obj {
    u8 _pad0x454[0x454];
    be<u32> mField0x454;
};

PAINTSPLASH_OFFSET(clearField0x454Obj, mField0x454, 0x454);

static void clearField0x454(clearField0x454Obj* self)
{
    PAINTSPLASH_FUNC(0x02152C2C, void, self);
    self->mField0x454 = 0;
}
VERIFY(0x02152C2C, clearField0x454);
