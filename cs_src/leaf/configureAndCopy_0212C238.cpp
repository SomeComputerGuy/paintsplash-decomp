#include "paintsplash.h"
#include "g_globals.h"

struct ConfigureObj0212C238 {
    u8 _pad0x108[0x108];
    be<f32> mField0x108;
    u8 _pad0x10C[0x148 - 0x10C];
    be<u32> mField0x148;
    u8 _pad0x14C[0x329 - 0x14C];
    be<u8> mField0x329;
};

PAINTSPLASH_OFFSET(ConfigureObj0212C238, mField0x108, 0x108);
PAINTSPLASH_OFFSET(ConfigureObj0212C238, mField0x148, 0x148);
PAINTSPLASH_OFFSET(ConfigureObj0212C238, mField0x329, 0x329);

static void configureAndCopy_0212C238(ConfigureObj0212C238* self, u32 source, u32 value, s32 selector)
{
    PAINTSPLASH_FUNC(0x0212C238, void, self, source, value, selector);
    self->mField0x148 = value; self->mField0x329 = 1; f32 constant = (selector == 0) ? g_10016B70.get() : g_10016E70.get(); self->mField0x108 = constant; gabi::call<void>(0x02746684, gabi::ea(self) + 0x2A8u, source);
}

VERIFY(0x0212C238, configureAndCopy_0212C238);
