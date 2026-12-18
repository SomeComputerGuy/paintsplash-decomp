#include "paintsplash.h"

static void func_02336DFC()
{
    PAINTSPLASH_FUNC(0x02336DFC, void);
    gabi::call<void>(0x02334834, 0);
}

VERIFY(0x02336DFC, func_02336DFC);
