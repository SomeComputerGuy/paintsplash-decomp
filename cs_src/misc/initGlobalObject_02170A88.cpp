#include "paintsplash.h"

static void initGlobalObject02170A88()
{
    PAINTSPLASH_FUNC(0x02170A88, void);
    u32 object = gabi::load<u32>(0x100B5F44u);
    u32 result = gabi::call<u32>(0x0218864C, object);
    gabi::call<void>(0x0217D064, gabi::load<u32>(object + 0x2Cu), result);
    gabi::call<void>(0x02188668, gabi::load<u32>(0x100B5F44u)), gabi::store<u8>(0x100D69D2u, 1u);
}
VERIFY(0x02170A88, initGlobalObject02170A88);
