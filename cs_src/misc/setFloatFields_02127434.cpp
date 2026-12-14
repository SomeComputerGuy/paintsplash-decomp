#include "paintsplash.h"

struct Holder02127434 {
    u8 _pad0x100[0x100];
    be<f32> mField0x100;
    u8 _pad0x104[4];
    be<f32> mField0x108;
};

PAINTSPLASH_OFFSET(Holder02127434, mField0x100, 0x100);
PAINTSPLASH_OFFSET(Holder02127434, mField0x108, 0x108);

static void setFloatFields_02127434(Holder02127434* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02127434, void, self, value);
    f32 constValue = *gabi::at<be<f32>>(0x10016B70); self->mField0x100 = value; self->mField0x108 = constValue;
}

VERIFY(0x02127434, setFloatFields_02127434);
