#include "paintsplash.h"

struct Obj02371FB4 {
    u8 _pad0x34[0x34];
    be<u8> mField0x34;
};

PAINTSPLASH_OFFSET(Obj02371FB4, mField0x34, 0x34);

static void setField0x34ToOne_02371FB4(Obj02371FB4* self)
{
    PAINTSPLASH_FUNC(0x02371FB4, void, self);
    self->mField0x34 = 1;
}

VERIFY(0x02371FB4, setField0x34ToOne_02371FB4);
