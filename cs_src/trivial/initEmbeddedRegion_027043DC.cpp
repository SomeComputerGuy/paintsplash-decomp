#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Holder027043DC);

static void initEmbeddedRegion_027043DC(Holder027043DC* self, u32 start, u32 length)
{
    PAINTSPLASH_FUNC(0x027043DC, void, self, start, length);
    gabi::call<void>(0x026D2850, reinterpret_cast<u8*>(self) + 8, start, length, 0x224u);
}

VERIFY(0x027043DC, initEmbeddedRegion_027043DC);
