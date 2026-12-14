#include "paintsplash.h"

struct Obj0232A7B8 {
    u8 _pad0xB30[0xB30];
    be<u8> mField0xB30;
    u8 _pad0xB31[0x3];
    be<u32> mField0xB34;
};

PAINTSPLASH_OFFSET(Obj0232A7B8, mField0xB30, 0xB30);
PAINTSPLASH_OFFSET(Obj0232A7B8, mField0xB34, 0xB34);

static void clearFields0xB30And0xB340232A7B8(Obj0232A7B8* self)
{
    PAINTSPLASH_FUNC(0x0232A7B8, void, self);
    self->mField0xB34 = 0, self->mField0xB30 = 0;
}
VERIFY(0x0232A7B8, clearFields0xB30And0xB340232A7B8);
