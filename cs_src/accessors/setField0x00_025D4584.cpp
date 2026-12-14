#include "paintsplash.h"

struct Inner025D4584 {
    be<f32> mField0x00;
};

struct Holder025D4584 {
    u8 _pad0x0[0x04];
    gptr<Inner025D4584> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D4584, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Holder025D4584, mField0x04, 0x04);

static void setField0x00_025D4584(Holder025D4584* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D4584, void, self, value);
    self->mField0x04->mField0x00 = value;
}

VERIFY(0x025D4584, setField0x00_025D4584);
