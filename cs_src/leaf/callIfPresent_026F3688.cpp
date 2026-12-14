#include "paintsplash.h"

PAINTSPLASH_OPAQUE(CallTarget026F3688);
PAINTSPLASH_OPAQUE(GuardTarget026F3688);

struct Owner026F3688 {
    u8 _pad0x0[0x40];
    gptr<CallTarget026F3688> mField0x40;
    u8 _pad0x44[0x14];
    gptr<GuardTarget026F3688> mField0x58;
};

PAINTSPLASH_OFFSET(Owner026F3688, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Owner026F3688, mField0x58, 0x58);

static void callIfPresent_026F3688(Owner026F3688* self)
{
    PAINTSPLASH_FUNC(0x026F3688, void, self);
    GuardTarget026F3688* guard = self->mField0x58.get();
    if (guard == nullptr) return;
    gabi::call<void>(0x026E2BBC, self->mField0x40.get(), guard);
}

VERIFY(0x026F3688, callIfPresent_026F3688);
