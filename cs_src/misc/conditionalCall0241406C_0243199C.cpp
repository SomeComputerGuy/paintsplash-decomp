#include "paintsplash.h"

struct HeldObject0243199C {
    be<u32> mHeld0x0;
};

PAINTSPLASH_OFFSET(HeldObject0243199C, mHeld0x0, 0x0);

static void conditionalCall0241406C_0243199C(HeldObject0243199C* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0243199C, void, self, flag);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x02377FC0, (u32)self->mHeld0x0);
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0243199C, conditionalCall0241406C_0243199C);
