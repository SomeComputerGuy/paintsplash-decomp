#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static u32 releaseGlobalIfSet_02207224()
{
    PAINTSPLASH_FUNC(0x02207224, u32);
    u32 value = g_100B4398.get();
    if (value == 0) {
        return 0u;
    }
    u32 result = gabi::call<u32>(0x0241413C, value);
    gabi::store<u32>(0x100B4398u, 0u);
    return result;
}

VERIFY(0x02207224, releaseGlobalIfSet_02207224);
