#include "paintsplash.h"

struct Object022CB590 {
    u8 _opaque;
};

struct Word022CB590 {
    be<u32> mWord0x0;
};

static void registerStoredValue_022CB590(Object022CB590* self, u32 value, u32 extraArg)
{
    PAINTSPLASH_FUNC(0x022CB590, void, self, value, extraArg);
    gabi::FrameLocal<Word022CB590> local(8u);
    local->mWord0x0 = value;
    u32 resolved = gabi::call<u32>(0x022D59B0u, gabi::ea(self) + 0xCCCu, 0xBu, local.a, extraArg, 0u);
    if (resolved == 0u) return;
    gabi::call<void>(0x022D5CCCu, gabi::ea(self) + 0xC74u, resolved);
}

VERIFY(0x022CB590, registerStoredValue_022CB590);
