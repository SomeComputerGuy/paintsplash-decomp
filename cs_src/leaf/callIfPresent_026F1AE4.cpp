#include "paintsplash.h"

PAINTSPLASH_OPAQUE(CallTarget026F1AE4);
PAINTSPLASH_OPAQUE(GuardTarget026F1AE4);

struct Owner026F1AE4 {
    u8 _pad0x0[0x40];
    gptr<CallTarget026F1AE4> mField0x40;
    u8 _pad0x44[0x50];
    gptr<GuardTarget026F1AE4> mField0x94;
};

PAINTSPLASH_OFFSET(Owner026F1AE4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Owner026F1AE4, mField0x94, 0x94);

static void callIfPresent_026F1AE4(Owner026F1AE4* self)
{
    PAINTSPLASH_FUNC(0x026F1AE4, void, self);
    GuardTarget026F1AE4* guard = self->mField0x94.get();
    if (guard == nullptr) return;
    gabi::call<void>(0x026E2BBC, self->mField0x40.get(), guard);
}

VERIFY(0x026F1AE4, callIfPresent_026F1AE4);
