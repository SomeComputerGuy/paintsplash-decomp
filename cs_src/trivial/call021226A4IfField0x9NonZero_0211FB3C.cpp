#include "paintsplash.h"

struct Conditional0211FB3C {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Conditional0211FB3C, mField0x9, 0x9);

static void call021226A4IfField0x9NonZero_0211FB3C(Conditional0211FB3C* self)
{
    PAINTSPLASH_FUNC(0x0211FB3C, void, self);
    if (self->mField0x9 == 0)
        return;
    gabi::call<void>(0x021226A4, self);
}

VERIFY(0x0211FB3C, call021226A4IfField0x9NonZero_0211FB3C);
