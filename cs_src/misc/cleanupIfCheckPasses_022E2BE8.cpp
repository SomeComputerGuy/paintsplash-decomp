#include "paintsplash.h"

struct Object022E2BE8 {
    u8 _opaque;
};

static void cleanupIfCheckPasses_022E2BE8(u32 mode, Object022E2BE8* self)
{
    PAINTSPLASH_FUNC(0x022E2BE8, void, mode, self);
    if (gabi::call<u32>(0x022EC1F0, self) != 0) {
        gabi::call<void>(0x022EC140, self, 0u);
    }
}

VERIFY(0x022E2BE8, cleanupIfCheckPasses_022E2BE8);
