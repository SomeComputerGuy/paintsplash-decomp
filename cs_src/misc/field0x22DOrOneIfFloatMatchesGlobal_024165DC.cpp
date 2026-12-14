#include "paintsplash.h"

struct Self024165DC {
    u8 _pad0x21C[0x21C];
    be<f32> mField0x21C;
    u8 _pad0x220[0x22D - 0x220];
    be<u8> mField0x22D;
};

PAINTSPLASH_OFFSET(Self024165DC, mField0x21C, 0x21C);
PAINTSPLASH_OFFSET(Self024165DC, mField0x22D, 0x22D);

static u32 field0x22DOrOneIfFloatMatchesGlobal_024165DC(Self024165DC* self)
{
    PAINTSPLASH_FUNC(0x024165DC, u32, self);
    if (self->mField0x21C == *gabi::at<be<f32>>(0x10043ED0u)) {
        return 1;
    }
    return self->mField0x22D;
}

VERIFY(0x024165DC, field0x22DOrOneIfFloatMatchesGlobal_024165DC);
