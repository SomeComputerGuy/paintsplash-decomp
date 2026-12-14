#include "paintsplash.h"

struct Obj021963E0 {
    u8 _pad0xF8[0xF8];
    be<u8> mField0xF8;
    u8 _pad0x114[0x1B];
    be<u8> mField0x114;
};

PAINTSPLASH_OFFSET(Obj021963E0, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Obj021963E0, mField0x114, 0x114);

static void setByteFields_021963E0(Obj021963E0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021963E0, void, self, value);
    self->mField0x114 = value; self->mField0xF8 = value;
}

VERIFY(0x021963E0, setByteFields_021963E0);
