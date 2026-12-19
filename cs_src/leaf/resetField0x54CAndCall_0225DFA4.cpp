#include "paintsplash.h"
#include "Class_0225DFA4.h"

static void resetField0x54CAndCall_0225DFA4(Class_0225DFA4* self)
{
    PAINTSPLASH_FUNC(0x0225DFA4, void, self);
    gabi::call<void>(0x0225C7E8, self, 0u);
    self->field_0x54C = 1u;
    gabi::call<void>(0x0225DF18, self);
}

VERIFY(0x0225DFA4, resetField0x54CAndCall_0225DFA4);
