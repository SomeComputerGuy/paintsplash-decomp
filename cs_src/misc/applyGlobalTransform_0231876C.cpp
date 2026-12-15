#include "paintsplash.h"

static constexpr u32 kGlobalSlot0231876C = 0x100B5F54u;

static u32 applyGlobalTransform_0231876C(u32 self)
{
    PAINTSPLASH_FUNC(0x0231876C, u32, self);
    gabi::call<u32>(0x02212550, gabi::load<u32>(kGlobalSlot0231876C));
    return gabi::call<u32>(0x023184A4, self);
}

VERIFY(0x0231876C, applyGlobalTransform_0231876C);
