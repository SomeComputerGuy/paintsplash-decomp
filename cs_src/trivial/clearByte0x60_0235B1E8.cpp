#include "paintsplash.h"

struct Obj0235B1E8 {
    u8 _pad0x60[0x60];
    be<u8> mField0x60;
};

PAINTSPLASH_OFFSET(Obj0235B1E8, mField0x60, 0x60);

static void clearByte0x60_0235B1E8(Obj0235B1E8* self)
{
    PAINTSPLASH_FUNC(0x0235B1E8, void, self);
    self->mField0x60 = 0;
}

VERIFY(0x0235B1E8, clearByte0x60_0235B1E8);
