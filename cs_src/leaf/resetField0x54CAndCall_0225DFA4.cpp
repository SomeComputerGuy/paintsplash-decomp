#include "paintsplash.h"

struct Object0225DFA4 {
    u8 _pad0x54C[0x54C];
    be<u8> mField0x54C;
};

PAINTSPLASH_OFFSET(Object0225DFA4, mField0x54C, 0x54C);

static void resetField0x54CAndCall_0225DFA4(Object0225DFA4* self)
{
    PAINTSPLASH_FUNC(0x0225DFA4, void, self);
    gabi::call<void>(0x0225C7E8, self, 0u);
    self->mField0x54C = 1u;
    gabi::call<void>(0x0225DF18, self);
}

VERIFY(0x0225DFA4, resetField0x54CAndCall_0225DFA4);
