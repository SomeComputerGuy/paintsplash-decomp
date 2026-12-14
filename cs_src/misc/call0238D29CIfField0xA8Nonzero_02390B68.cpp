#include "paintsplash.h"

struct Self02390B68 {
    u8 _pad0xA8[0xA8];
    be<s32> mField0xA8;
};

PAINTSPLASH_OFFSET(Self02390B68, mField0xA8, 0xA8);

static void call0238D29CIfField0xA8Nonzero_02390B68(Self02390B68* self)
{
    PAINTSPLASH_FUNC(0x02390B68, void, self);
    if (self->mField0xA8 != 0) {
        gabi::tail_ptr<void>(0x0238D29Cu, self);
    }
}

VERIFY(0x02390B68, call0238D29CIfField0xA8Nonzero_02390B68);
