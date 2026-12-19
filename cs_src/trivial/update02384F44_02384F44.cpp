#include "paintsplash.h"
#include "Class_02384F44.h"
#include "g_globals.h"

static void update02384F44(Class_02384F44* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02384F44, void, self, arg4);
    if (self->field_0x10C != 0) {
        gabi::call<void>(0x02384F3C, g_100B5EC8.get(), arg4, 0u);
        return;
    }
    u32 resolved = gabi::call<u32>(0x02384ED8, self, arg4);
    gabi::call<void>(0x0233B0D0, resolved, 0u);
    gabi::store<u32>(resolved + 0x284u, gabi::load<u32>(resolved + 0x284u) + 1u);
}

VERIFY(0x02384F44, update02384F44);
