#include "paintsplash.h"

static void call025E0E60WithGlobalObjectAndStaticArg_02624C58()
{
    PAINTSPLASH_FUNC(0x02624C58, void);
    gabi::call<void>(0x025E0E60, gabi::load<u32>(0x100B5EC4u), 0x1009149Cu);
}

VERIFY(0x02624C58, call025E0E60WithGlobalObjectAndStaticArg_02624C58);
