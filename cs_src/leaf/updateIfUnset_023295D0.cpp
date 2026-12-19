#include "paintsplash.h"
#include "g_globals.h"

struct Self023295D0 {
    u8 _opaque;
};

static void updateIfUnset_023295D0(Self023295D0* self)
{
    PAINTSPLASH_FUNC(0x023295D0, void, self);
    u32 linked = gabi::call<u32>(0x023225AC, self);
    if (gabi::load<u8>(linked + 0x28u) != 0u) return;
    gabi::call<void>(0x02328A0C, self);
    f32 value = gabi::call<f32>(0x0226132C, self);
    if (value != g_10038010.get()) {
        gabi::call<void>(0x02328F78, self);
    }
}

VERIFY(0x023295D0, updateIfUnset_023295D0);
