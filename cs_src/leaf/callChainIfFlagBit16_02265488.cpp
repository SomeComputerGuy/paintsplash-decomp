#include "paintsplash.h"
#include "Class_02265488.h"

static void callChainIfFlagBit16_02265488(Class_02265488* self)
{
    PAINTSPLASH_FUNC(0x02265488, void, self);
    u32 object = gabi::call<u32>(0x0225B5D8, self);
    if (((gabi::load<u32>(object + 0x24u) >> 16) & 1u) != 0u) return;
    gabi::call<void>(0x0228C3B0, 1u, self);
    u32 field = self->field_0x3B0.get();
    if (field == 0u) return;
    gabi::call<void>(0x021DF4B0, field, 0u);
    gabi::call<void>(0x021DF530, self->field_0x3B0.get(), 0u);
}

VERIFY(0x02265488, callChainIfFlagBit16_02265488);
