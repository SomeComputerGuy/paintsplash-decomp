#include "paintsplash.h"

struct Conditional021220FC {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Conditional021220FC, mField0x9, 0x9);

static void call021226A4IfField0x9NonZero_021220FC(Conditional021220FC* self)
{
    PAINTSPLASH_FUNC(0x021220FC, void, self);
    if (self->mField0x9 == 0)
        return;
    gabi::call<void>(0x021226A4, self);
}

VERIFY(0x021220FC, call021226A4IfField0x9NonZero_021220FC);
