#include "paintsplash.h"

struct Resettable021B5EE0 {
    u8 _pad0x3428[0x3428];
    be<u32> mField0x3428;
    be<u32> mField0x342C;
    u8 _pad0x3430[0x8];
    be<u32> mField0x3438;
    be<u32> mField0x343C;
    u8 _pad0x3440[0x8];
    be<u32> mField0x3448;
};

PAINTSPLASH_OFFSET(Resettable021B5EE0, mField0x3428, 0x3428);
PAINTSPLASH_OFFSET(Resettable021B5EE0, mField0x342C, 0x342C);
PAINTSPLASH_OFFSET(Resettable021B5EE0, mField0x3438, 0x3438);
PAINTSPLASH_OFFSET(Resettable021B5EE0, mField0x343C, 0x343C);
PAINTSPLASH_OFFSET(Resettable021B5EE0, mField0x3448, 0x3448);

static void resetFields_021B5EE0(Resettable021B5EE0* self)
{
    PAINTSPLASH_FUNC(0x021B5EE0, void, self);
    self->mField0x3448 = 0xFFFFFFFFu;
    self->mField0x3428 = self->mField0x3448 + 1;
    self->mField0x342C = self->mField0x3428;
    self->mField0x3438 = self->mField0x342C;
    self->mField0x343C = self->mField0x3438;
}

VERIFY(0x021B5EE0, resetFields_021B5EE0);
