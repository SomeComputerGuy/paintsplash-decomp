#include "paintsplash.h"

struct Object020502D4 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Object020502D4, mField0x30, 0x30);

static u32 loadField8OrMinusOne020502D4(Object020502D4* self)
{
    PAINTSPLASH_FUNC(0x020502D4, u32, self);
    u32 target = self->mField0x30;
    if (target == 0u) return 0xFFFFFFFFu;
    return gabi::load<u32>(target + 8u);
}

VERIFY(0x020502D4, loadField8OrMinusOne020502D4);
