#include "paintsplash.h"

struct Object026D8B5C {
    u8 _pad0x140[0x140];
    be<u32> mField0x140;
};

PAINTSPLASH_OFFSET(Object026D8B5C, mField0x140, 0x140);

static u32 dispatchVirtual24_026D8B5C(Object026D8B5C* self)
{
    PAINTSPLASH_FUNC(0x026D8B5C, u32, self);
    if (gabi::call<u32>(0x026D89E0, self) == 0u) return 0u;
    u32 target = self->mField0x140;
    u32 vtable = gabi::load<u32>(target + 4u);
    u32 func = gabi::load<u32>(vtable + 0x24u);
    return gabi::call_ptr<u32>(func, target);
}

VERIFY(0x026D8B5C, dispatchVirtual24_026D8B5C);
