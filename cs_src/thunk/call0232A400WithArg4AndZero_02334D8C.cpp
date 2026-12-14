#include "paintsplash.h"

struct Owner02334D8C {
    u8 _opaque;
};

static void call0232A400WithArg4AndZero_02334D8C(u32 unusedArg3, Owner02334D8C* self)
{
    PAINTSPLASH_FUNC(0x02334D8C, void, unusedArg3, self);
    (void)unusedArg3;
    gabi::call<void>(0x0232A400, self, 0u);
}

VERIFY(0x02334D8C, call0232A400WithArg4AndZero_02334D8C);
