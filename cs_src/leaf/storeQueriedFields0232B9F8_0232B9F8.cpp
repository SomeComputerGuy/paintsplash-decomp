#include "paintsplash.h"
#include "Class_0232B9F8.h"
#include "g_globals.h"

static void storeQueriedFields0232B9F8(Class_0232B9F8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0232B9F8, void, self, argument);
    u32 ready = gabi::call<u32>(0x02326F24);
    if (ready != 0u) {
        gabi::call<void>(0x02326C40, gabi::ea(self), 0x10038240u, argument);
    }
    gabi::call<void>(0x02327F14, gabi::ea(self));
    f32 storedFloat = g_10038010.get();
    gabi::call<void>(0x02263498, gabi::ea(self), storedFloat);
    u32 queriedObject = gabi::call<u32>(0x0231F5D4, g_100B5EF0.get());
    u32 copiedValue = gabi::load<u32>(queriedObject + 0x90u);
    gabi::store<f32>(gabi::ea(self) + 0xBFCu, storedFloat);
    gabi::store<u32>(gabi::ea(self) + 0xBF4u, copiedValue);
    gabi::store<u32>(gabi::ea(self) + 0xBF0u, 0u);
}

VERIFY(0x0232B9F8, storeQueriedFields0232B9F8);
