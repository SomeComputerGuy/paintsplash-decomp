#include "paintsplash.h"

PAINTSPLASH_OPAQUE(InitContext026B9DB0);
PAINTSPLASH_OPAQUE(InitTarget026B9DB0);

static u32 initThreeSubobjects_026B9DB0(InitContext026B9DB0* self, InitTarget026B9DB0* target, u32 argument)
{
    PAINTSPLASH_FUNC(0x026B9DB0, u32, self, target, argument);
    gabi::call<void>(0x026B94A8, target, self, 0u, argument);
    gabi::call<void>(0x026B9608, target, gabi::at<InitContext026B9DB0>(gabi::ea(self) + 4u), 0u, argument);
    gabi::call<void>(0x026B9768, target, gabi::at<InitContext026B9DB0>(gabi::ea(self) + 8u), 0u, argument);
    return 1u;
}

VERIFY(0x026B9DB0, initThreeSubobjects_026B9DB0);
