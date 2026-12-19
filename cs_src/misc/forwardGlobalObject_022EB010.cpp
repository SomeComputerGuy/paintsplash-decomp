#include "paintsplash.h"
#include "g_globals.h"

static u32 forwardGlobalObject022EB010()
{
    PAINTSPLASH_FUNC(0x022EB010, u32);
    return gabi::call<u32>(0x02323844, g_100B5EF0.get());
}
VERIFY(0x022EB010, forwardGlobalObject022EB010);
