#include "paintsplash.h"

struct Embedded02660760 {
    u8 _opaque;
};

static u32 callAtEmbedded02660760(Embedded02660760* self)
{
    PAINTSPLASH_FUNC(0x02660760, u32, self);
    Embedded02660760* shifted = gabi::at<Embedded02660760>(gabi::ea(self) + 0x8u);
    return gabi::call<u32>(0x02631F64, shifted, 0x100950E8u, 0u, 0u, 0u);
}

VERIFY(0x02660760, callAtEmbedded02660760);
