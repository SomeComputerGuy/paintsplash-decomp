#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object023D53BC);

static void markObjectFromGlobal_023D53BC(Object023D53BC* self)
{
    PAINTSPLASH_FUNC(0x023D53BC, void, self);
    u32 holder = g_100B54B0.get();
    if (holder == 0) {
        return;
    }
    u32 targetObject = gabi::load<u32>(holder + 0x48B450u);
    if (targetObject == 0) {
        return;
    }
    gabi::call<void>(0x02398D38u, targetObject, self);
}

VERIFY(0x023D53BC, markObjectFromGlobal_023D53BC);
