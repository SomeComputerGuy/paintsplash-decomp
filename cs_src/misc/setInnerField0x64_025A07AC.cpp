#include "paintsplash.h"

struct Inner025A07AC {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct Object025A07AC {
    u8 _pad0x4[0x4];
    gptr<Inner025A07AC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A07AC, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object025A07AC, mField0x4, 0x4);

static void setInnerField0x64_025A07AC(Object025A07AC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A07AC, void, self, value);
    self->mField0x4->mField0x64 = value;
}

VERIFY(0x025A07AC, setInnerField0x64_025A07AC);
