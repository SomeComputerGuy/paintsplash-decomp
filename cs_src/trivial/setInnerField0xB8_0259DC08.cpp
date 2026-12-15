#include "paintsplash.h"

struct Inner0259DC08 {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct Self0259DC08 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DC08> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner0259DC08, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Self0259DC08, mInner0x4, 0x4);

static void setInnerField0xB8_0259DC08(Self0259DC08* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259DC08, void, self, value);
    self->mInner0x4->mField0xB8 = value;
}
VERIFY(0x0259DC08, setInnerField0xB8_0259DC08);
