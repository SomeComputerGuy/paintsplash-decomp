#include "paintsplash.h"

struct Flags026A3D04 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Flags026A3D04, mField0x4, 0x4);

static void setByteAt2OfField0x4_026A3D04(Flags026A3D04* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3D04, void, self, value);
    self->mField0x4 = (self->mField0x4 & 0xFF00FFFFu) | (((value << 16) | (value >> 16)) & 0x00FF0000u);
}

VERIFY(0x026A3D04, setByteAt2OfField0x4_026A3D04);
