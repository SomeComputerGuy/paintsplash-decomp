#include "paintsplash.h"
#include "g_globals.h"

static void call021EB8E0WithSelfPlus0x218_022D8800(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022D8800, void, self, argument);
    gabi::call<void>(0x021EB8E0, self + 0x218, argument, g_10032BAC.get());
}

VERIFY(0x022D8800, call021EB8E0WithSelfPlus0x218_022D8800);
