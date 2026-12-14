#include "paintsplash.h"

struct Conditional0211F730 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Conditional0211F730, mField0x9, 0x9);

static void call0211F5E8IfField0x9NonZero_0211F730(Conditional0211F730* self)
{
    PAINTSPLASH_FUNC(0x0211F730, void, self);
    if (self->mField0x9 == 0)
        return;
    gabi::call<void>(0x0211F5E8, self);
}

VERIFY(0x0211F730, call0211F5E8IfField0x9NonZero_0211F730);
