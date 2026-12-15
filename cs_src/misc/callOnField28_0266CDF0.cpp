#include "paintsplash.h"

static void callOnField28_0266CDF0(void* self, void* second)
{
    PAINTSPLASH_FUNC(0x0266CDF0, void, self, second);
    gabi::call<void>(0x02653650, gabi::call<void*>(0x0266AEF4, self), second);
}

VERIFY(0x0266CDF0, callOnField28_0266CDF0);
