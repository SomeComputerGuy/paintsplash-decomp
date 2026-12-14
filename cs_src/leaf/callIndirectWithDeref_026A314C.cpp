#include "paintsplash.h"

struct IndirectTarget026A314C {
    u8 _pad0x24[0x24];
    gfn mFunc0x24;
};

struct IndirectOwner026A314C {
    u8 _pad0x34[0x34];
    gptr<IndirectTarget026A314C> mTarget0x34;
};

PAINTSPLASH_OFFSET(IndirectTarget026A314C, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(IndirectOwner026A314C, mTarget0x34, 0x34);

static void callIndirectWithDeref_026A314C(IndirectOwner026A314C* self, u32* valuePtr)
{
    PAINTSPLASH_FUNC(0x026A314C, void, self, valuePtr);
    IndirectTarget026A314C* target = self->mTarget0x34.get();
    u32 func = target->mFunc0x24.get(); u32 value = *gabi::at<be<u32>>(gabi::ea(valuePtr));
    gabi::call_ptr<void>(func, self, value);
}

VERIFY(0x026A314C, callIndirectWithDeref_026A314C);
