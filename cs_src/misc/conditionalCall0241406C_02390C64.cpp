#include "paintsplash.h"

struct HeldObject02390C64 {
    be<u32> mHeld0x0;
};

PAINTSPLASH_OFFSET(HeldObject02390C64, mHeld0x0, 0x0);

static void conditionalCall0241406C_02390C64(HeldObject02390C64* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02390C64, void, self, flag);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x02377FC0, (u32)self->mHeld0x0);
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02390C64, conditionalCall0241406C_02390C64);
