#include "paintsplash.h"

static void storeQueriedFields0232B9F8(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0232B9F8, void, self, argument);
    u32 ready = gabi::call<u32>(0x02326F24);
    if (ready != 0u) {
        gabi::call<void>(0x02326C40, self, 0x10038240u, argument);
    }
    gabi::call<void>(0x02327F14, self);
    f32 storedFloat = gabi::load<f32>(0x10038010u);
    gabi::call<void>(0x02263498, self, storedFloat);
    u32 queriedObject = gabi::call<u32>(0x0231F5D4, gabi::load<u32>(0x100B5EF0u));
    u32 copiedValue = gabi::load<u32>(queriedObject + 0x90u);
    gabi::store<f32>(self + 0xBFCu, storedFloat);
    gabi::store<u32>(self + 0xBF4u, copiedValue);
    gabi::store<u32>(self + 0xBF0u, 0u);
}

VERIFY(0x0232B9F8, storeQueriedFields0232B9F8);
