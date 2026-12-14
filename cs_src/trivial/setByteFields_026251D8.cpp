#include "paintsplash.h"

struct Obj026251D8 {
    u8 _pad0xF8[0xF8];
    be<u8> mField0xF8;
    u8 _pad0x114[0x1B];
    be<u8> mField0x114;
};

PAINTSPLASH_OFFSET(Obj026251D8, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Obj026251D8, mField0x114, 0x114);

static void setByteFields_026251D8(Obj026251D8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026251D8, void, self, value);
    self->mField0x114 = value; self->mField0xF8 = value;
}

VERIFY(0x026251D8, setByteFields_026251D8);
