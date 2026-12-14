#include "paintsplash.h"

struct Inner025A07B8 {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct Object025A07B8 {
    u8 _pad0x4[0x4];
    gptr<Inner025A07B8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A07B8, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object025A07B8, mField0x4, 0x4);

static void setInnerField0xB8_025A07B8(Object025A07B8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A07B8, void, self, value);
    self->mField0x4->mField0xB8 = value;
}

VERIFY(0x025A07B8, setInnerField0xB8_025A07B8);
