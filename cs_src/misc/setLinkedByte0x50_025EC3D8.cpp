#include "paintsplash.h"

struct Inner025EC3D8 {
    u8 _pad0x50[0x50];
    be<u8> mField0x50;
};

struct Owner025EC3D8 {
    u8 _pad0x1A24[0x1A24];
    gptr<Inner025EC3D8> mField0x1A24;
};

PAINTSPLASH_OFFSET(Owner025EC3D8, mField0x1A24, 0x1A24);
PAINTSPLASH_OFFSET(Inner025EC3D8, mField0x50, 0x50);

static void setLinkedByte0x50_025EC3D8(Owner025EC3D8* self, u8 value)
{
    PAINTSPLASH_FUNC(0x025EC3D8, void, self, value);
    self->mField0x1A24->mField0x50 = value;
}

VERIFY(0x025EC3D8, setLinkedByte0x50_025EC3D8);
