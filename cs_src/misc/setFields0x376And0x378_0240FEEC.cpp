#include "paintsplash.h"

struct Holder0240FEEC {
    u8 _pad0x376[0x376];
    be<u8> mField0x376;
    u8 _pad0x377[0x1];
    be<f32> mField0x378;
};

PAINTSPLASH_OFFSET(Holder0240FEEC, mField0x376, 0x376);
PAINTSPLASH_OFFSET(Holder0240FEEC, mField0x378, 0x378);

static void setFields0x376And0x378_0240FEEC(Holder0240FEEC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0240FEEC, void, self, value);
    self->mField0x378 = value; self->mField0x376 = 1;
}

VERIFY(0x0240FEEC, setFields0x376And0x378_0240FEEC);
