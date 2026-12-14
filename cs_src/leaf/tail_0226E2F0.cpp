#include "paintsplash.h"

static void forward02270694_0226E2F0(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0226E2F0, void, self, argument);
    gabi::call<void>(0x02270694, self + 4, argument, 1u);
}

VERIFY(0x0226E2F0, forward02270694_0226E2F0);
