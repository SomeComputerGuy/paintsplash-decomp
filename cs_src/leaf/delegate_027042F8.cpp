#include "paintsplash.h"

PAINTSPLASH_OPAQUE(DelegateArg027042F8);

struct Owner027042F8 {
    u8 _pad0x0[0x220];
    gptr<DelegateArg027042F8> mField0x220;
};

PAINTSPLASH_OFFSET(Owner027042F8, mField0x220, 0x220);

static void delegate_027042F8(Owner027042F8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x027042F8, void, self, arg);
    gabi::call<void>(0x02702108, self->mField0x220.get(), self, arg);
}

VERIFY(0x027042F8, delegate_027042F8);
