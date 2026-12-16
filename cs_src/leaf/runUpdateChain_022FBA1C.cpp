#include "paintsplash.h"

static void runUpdateChain_022FBA1C(u32 object, u32 argument)
{
    PAINTSPLASH_FUNC(0x022FBA1C, void, object, argument);
    gabi::call<void>(0x022F5B4C, object, argument);
    gabi::call<void>(0x022FB750, object);
    gabi::call<void>(0x022F5AA4, object);
    gabi::call<void>(0x022F5AC4, object);
    gabi::call<void>(0x022F520C, object);
    gabi::call<void>(0x022F5134, object);
    gabi::call<void>(0x022F5B98, object, argument);
}

VERIFY(0x022FBA1C, runUpdateChain_022FBA1C);
