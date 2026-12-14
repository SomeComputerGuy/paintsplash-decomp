#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0264DFD8);

static void initObjectWithGlobal41D8AndValue_0264DFD8(Object0264DFD8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0264DFD8, void, self, value);
    gabi::call<void>(0x0264DE08, self, 0x100941D8u, value, 0u);
}

VERIFY(0x0264DFD8, initObjectWithGlobal41D8AndValue_0264DFD8);
