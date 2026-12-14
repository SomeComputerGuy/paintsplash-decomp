#include "paintsplash.h"

struct Obj0223C5A4 {
    u8 _pad0x1C[0x1C];
    be<u8> mField0x1C;
};

PAINTSPLASH_OFFSET(Obj0223C5A4, mField0x1C, 0x1C);

static void setField0x1CTo1_0223C5A4(Obj0223C5A4* self)
{
    PAINTSPLASH_FUNC(0x0223C5A4, void, self);
    self->mField0x1C = 1;
}

VERIFY(0x0223C5A4, setField0x1CTo1_0223C5A4);
