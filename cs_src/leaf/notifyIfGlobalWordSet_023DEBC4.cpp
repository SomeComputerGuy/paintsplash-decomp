#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023DEBC4);

static void notifyIfGlobalWordSet_023DEBC4(Object023DEBC4* self)
{
    PAINTSPLASH_FUNC(0x023DEBC4, void, self);
    if (gabi::load<u32>(gabi::ea(self) + 0x48B450u) == 0u) return;
    gabi::call<void>(0x023F760C, gabi::ea(self) + 0x140u);
}

VERIFY(0x023DEBC4, notifyIfGlobalWordSet_023DEBC4);
