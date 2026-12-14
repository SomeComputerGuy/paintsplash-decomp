#include "paintsplash.h"

struct Self02390B78 {
    u8 _pad0xA8[0xA8];
    be<s32> mField0xA8;
};

PAINTSPLASH_OFFSET(Self02390B78, mField0xA8, 0xA8);

static void call0238D368IfField0xA8Nonzero_02390B78(Self02390B78* self)
{
    PAINTSPLASH_FUNC(0x02390B78, void, self);
    if (self->mField0xA8 != 0) {
        gabi::tail_ptr<void>(0x0238D368u, self);
    }
}

VERIFY(0x02390B78, call0238D368IfField0xA8Nonzero_02390B78);
