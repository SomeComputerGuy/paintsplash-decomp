#include "paintsplash.h"

struct Owner02334C38 {
    u8 _opaque;
};

static void call02329C18WithArg4AndZero_02334C38(u32 unusedArg3, Owner02334C38* self)
{
    PAINTSPLASH_FUNC(0x02334C38, void, unusedArg3, self);
    (void)unusedArg3;
    gabi::call<void>(0x02329C18, self, 0u);
}

VERIFY(0x02334C38, call02329C18WithArg4AndZero_02334C38);
