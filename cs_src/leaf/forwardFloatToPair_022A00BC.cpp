#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022A00BC);

static void forwardFloatToPair_022A00BC(Object022A00BC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022A00BC, void, self, value);
    gabi::call<void>(0x0229F958, self, value);
    gabi::call<void>(0x0229FA50, self, value);
}

VERIFY(0x022A00BC, forwardFloatToPair_022A00BC);
