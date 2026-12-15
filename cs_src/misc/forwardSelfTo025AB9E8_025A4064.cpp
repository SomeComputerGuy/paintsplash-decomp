#include "paintsplash.h"

struct Opaque025A4064 { u8 _opaque; };

static void forwardSelfTo025AB9E8_025A4064(Opaque025A4064* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x025A4064, void, self, x, y, z);
    gabi::call<void>(0x025AB9E8, self, self, x, y, z);
}

VERIFY(0x025A4064, forwardSelfTo025AB9E8_025A4064);
