#include "paintsplash.h"

struct Resettable021C16B8 {
    u8 _pad0x3070[0x3070];
    be<u32> mField0x3070;
    be<u32> mField0x3074;
    u8 _pad0x3078[0x8];
    be<u32> mField0x3080;
    be<u32> mField0x3084;
    u8 _pad0x3088[0x8];
    be<u32> mField0x3090;
};

PAINTSPLASH_OFFSET(Resettable021C16B8, mField0x3070, 0x3070);
PAINTSPLASH_OFFSET(Resettable021C16B8, mField0x3074, 0x3074);
PAINTSPLASH_OFFSET(Resettable021C16B8, mField0x3080, 0x3080);
PAINTSPLASH_OFFSET(Resettable021C16B8, mField0x3084, 0x3084);
PAINTSPLASH_OFFSET(Resettable021C16B8, mField0x3090, 0x3090);

static void resetFields_021C16B8(Resettable021C16B8* self)
{
    PAINTSPLASH_FUNC(0x021C16B8, void, self);
    self->mField0x3090 = 0xFFFFFFFFu;
    self->mField0x3070 = self->mField0x3090 + 1;
    self->mField0x3074 = self->mField0x3070;
    self->mField0x3080 = self->mField0x3074;
    self->mField0x3084 = self->mField0x3080;
}

VERIFY(0x021C16B8, resetFields_021C16B8);
