#include "paintsplash.h"

struct Conditional021215C0 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Conditional021215C0, mField0x9, 0x9);

static void call021226A4IfField0x9NonZero_021215C0(Conditional021215C0* self)
{
    PAINTSPLASH_FUNC(0x021215C0, void, self);
    if (self->mField0x9 == 0)
        return;
    gabi::call<void>(0x021226A4, self);
}

VERIFY(0x021215C0, call021226A4IfField0x9NonZero_021215C0);
