#include "paintsplash.h"

struct Conditional021226A4 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Conditional021226A4, mField0x9, 0x9);

static void call0211F5E8IfField0x9NonZero_021226A4(Conditional021226A4* self)
{
    PAINTSPLASH_FUNC(0x021226A4, void, self);
    if (self->mField0x9 == 0)
        return;
    gabi::call<void>(0x0211F5E8, self);
}

VERIFY(0x021226A4, call0211F5E8IfField0x9NonZero_021226A4);
