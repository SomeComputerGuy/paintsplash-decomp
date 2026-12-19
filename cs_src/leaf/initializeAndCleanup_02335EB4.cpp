#include "paintsplash.h"
#include "g_globals.h"

struct ManagedObject02335EB4 {
    u8 _opaque;
};

static u32 initializeAndCleanup_02335EB4(u32 unusedArgument, ManagedObject02335EB4* self)
{
    PAINTSPLASH_FUNC(0x02335EB4, u32, unusedArgument, self);
    gabi::call<void>(0x0232F358, self, 1u, g_100384C8.get());
    u32 result = gabi::call<u32>(0x02334A9C, self);
    if (result == 0u) {
        return 0u;
    }
    return gabi::call<u32>(0x022578A4, self);
}

VERIFY(0x02335EB4, initializeAndCleanup_02335EB4);
