#include "paintsplash.h"

static const u32 kInnerGlobal024B3ADC = 0x100B5F40u;

static void forwardFloatToHandlerAlt_024B3ADC(f32 value)
{
    PAINTSPLASH_FUNC(0x024B3ADC, void, value);
    u32 inner = gabi::load<u32>(gabi::load<u32>(kInnerGlobal024B3ADC) + 0x7Cu);
    if ((u32)gabi::load<u32>(inner + 0x24u) == 0u) {
        return;
    }
    u32 found = gabi::call<u32>(0x02375E90u, gabi::load<u32>(inner + 0x24u), 0x10058AE0u);
    if (found == 0u) {
        return;
    }
    gabi::call<void>(0x02373100u, found, value);
}

VERIFY(0x024B3ADC, forwardFloatToHandlerAlt_024B3ADC);
