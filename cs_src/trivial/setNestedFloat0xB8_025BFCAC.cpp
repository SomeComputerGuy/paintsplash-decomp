#include "paintsplash.h"

struct Inner025BFCAC {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct FieldHolder025BFCAC {
    u8 _pad0x4[0x4];
    gptr<Inner025BFCAC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFCAC, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FieldHolder025BFCAC, mField0x4, 0x4);

static void setNestedFloat0xB8_025BFCAC(FieldHolder025BFCAC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BFCAC, void, self, value);
    self->mField0x4->mField0xB8 = value;
}

VERIFY(0x025BFCAC, setNestedFloat0xB8_025BFCAC);
