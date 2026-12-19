#include "paintsplash.h"
#include "g_globals.h"

static void activateHandler02512F68(u8* self)
{
    PAINTSPLASH_FUNC(0x02512F68, void, self);
    u32 state = gabi::call<u32>(0x0225D498, self);
    if ((s32)state == 0 && (gabi::load<u32>(gabi::ea(self) + 0x520u) & 0x00112000u) != 0)
        return;
    u32 active = gabi::call<u32>(0x022637E0, self);
    if ((s32)active != 0)
        return;
    u32 resolved = gabi::call<u32>(0x02323844, g_100B5EF0.get());
    u32 argument = gabi::ea(self) == resolved ? 0x1006C43Cu : 0x1006C44Cu;
    gabi::call<void>(0x02510818, self, 0u, argument);
}

VERIFY(0x02512F68, activateHandler02512F68);
