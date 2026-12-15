#include "paintsplash.h"

static void convertWithGlobalFloat_025550EC(u32 self, f32 value)
{
    PAINTSPLASH_FUNC(0x025550EC, void, self, value);
    u32 base = gabi::call<u32>(0x022D9420, gabi::load<u32>((0x100B5EF4u & ~3u)));
    u32 converted = gabi::call<u32>(0x0211E564, self);
    gabi::call<f32>(0x022443F4, gabi::load<u32>(base + 0x978u + 8u), converted, value);
}

VERIFY(0x025550EC, convertWithGlobalFloat_025550EC);
