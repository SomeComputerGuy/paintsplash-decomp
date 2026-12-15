#include "paintsplash.h"

static void setFloatField28_022675C0(u32 self, f32 value)
{
    PAINTSPLASH_FUNC(0x022675C0, void, self, value);
    u32 target = gabi::call<u32>(0x02263CF0, self);
    gabi::call<void>(0x02258F28, target, value);
}

VERIFY(0x022675C0, setFloatField28_022675C0);
