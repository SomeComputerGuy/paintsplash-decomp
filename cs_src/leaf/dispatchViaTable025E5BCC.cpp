#include "paintsplash.h"

PAINTSPLASH_OPAQUE(DispatchObject025E5BCC);
static u32 dispatchViaTable025E5BCC(u32 unused, DispatchObject025E5BCC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025E5BCC, u32, unused, self, value);
    u32 resolved = gabi::call<u32>(0x025E4604u, self);
    if (resolved == 0) return resolved;
    resolved = gabi::call<u32>(0x025E4604u, self);
    u32 function = gabi::load<u32>(gabi::load<u32>(resolved + 0xA0u) + 0x104u);
    return gabi::call_ptr<u32>(function, resolved, value);
}

VERIFY(0x025E5BCC, dispatchViaTable025E5BCC);
