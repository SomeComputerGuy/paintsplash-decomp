#include "paintsplash.h"

struct ConfigureObject02323B54 {
    be<u32> mField0x0;
};

static void configureObject_02323B54(ConfigureObject02323B54* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02323B54, void, self, argument);
    u32 resolved = gabi::call<u32>(0x02323844u, self);
    if (argument == 0) {
        gabi::call<void>(0x0231E9DCu, resolved, 0x10037960u, 0u);
        return;
    }
    gabi::call<void>(0x0231E5C4u, resolved, 0x10037960u, 0u, 1u, 0x320u, 0u, 1u, 0u, 1u);
    gabi::call<void>(0x02321300u, resolved, 7u);
}

VERIFY(0x02323B54, configureObject_02323B54);
