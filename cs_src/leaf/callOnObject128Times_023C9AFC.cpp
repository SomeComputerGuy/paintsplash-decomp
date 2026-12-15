#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023C9AFC);

static void callOnObject128Times_023C9AFC(Object023C9AFC* self)
{
    PAINTSPLASH_FUNC(0x023C9AFC, void, self);
    for (u32 index = 0u; index < 0x80u; index++) gabi::call<void>(0x023C9A90, self, index);
}

VERIFY(0x023C9AFC, callOnObject128Times_023C9AFC);
