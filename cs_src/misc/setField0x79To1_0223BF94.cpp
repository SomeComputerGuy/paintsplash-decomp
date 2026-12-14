#include "paintsplash.h"

struct Obj0223BF94 {
    u8 _pad0x79[0x79];
    be<u8> mField0x79;
};

PAINTSPLASH_OFFSET(Obj0223BF94, mField0x79, 0x79);

static void setField0x79To1_0223BF94(Obj0223BF94* self)
{
    PAINTSPLASH_FUNC(0x0223BF94, void, self);
    self->mField0x79 = 1;
}

VERIFY(0x0223BF94, setField0x79To1_0223BF94);
