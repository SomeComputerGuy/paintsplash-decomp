#include "paintsplash.h"

struct Owner02334894 {
    u8 _opaque;
};

static void call023281CCWithArg4AndZero_02334894(u32 unusedArg3, Owner02334894* self)
{
    PAINTSPLASH_FUNC(0x02334894, void, unusedArg3, self);
    (void)unusedArg3;
    gabi::call<void>(0x023281CC, self, 0u);
}

VERIFY(0x02334894, call023281CCWithArg4AndZero_02334894);
