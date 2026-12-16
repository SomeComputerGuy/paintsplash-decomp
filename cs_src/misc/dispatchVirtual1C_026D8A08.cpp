#include "paintsplash.h"

struct Object026D8A08 {
    u8 _pad0x140[0x140];
    be<u32> mField0x140;
};

PAINTSPLASH_OFFSET(Object026D8A08, mField0x140, 0x140);

static u32 dispatchVirtual1C_026D8A08(Object026D8A08* self)
{
    PAINTSPLASH_FUNC(0x026D8A08, u32, self);
    if (gabi::call<u32>(0x026D89E0, self) == 0u) return 0u;
    u32 target = self->mField0x140;
    u32 vtable = gabi::load<u32>(target + 4u);
    u32 func = gabi::load<u32>(vtable + 0x1Cu);
    return gabi::call_ptr<u32>(func, target);
}

VERIFY(0x026D8A08, dispatchVirtual1C_026D8A08);
