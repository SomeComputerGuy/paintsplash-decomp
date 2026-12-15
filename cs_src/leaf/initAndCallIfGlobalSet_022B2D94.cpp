#include "paintsplash.h"

struct Object022B2D94 {
    u8 _pad0x188[0x188];
    be<u32> mField0x188;
};

PAINTSPLASH_OFFSET(Object022B2D94, mField0x188, 0x188);

static constexpr u32 kGlobalPtr022B2D94A = 0x100B5F40u;
static constexpr u32 kGlobalPtr022B2D94B = 0x100B5EE8u;

static void initAndCallIfGlobalSet_022B2D94(Object022B2D94* self)
{
    PAINTSPLASH_FUNC(0x022B2D94, void, self);
    gabi::call<void>(0x022BFB3C, (u32)self->mField0x188);
    gabi::store<u8>(gabi::load<u32>(kGlobalPtr022B2D94A) + 0x45u, 1u);
    if (gabi::call<u32>(0x023E187C, gabi::load<u32>(kGlobalPtr022B2D94B)) == 0u) return;
    u32 first = gabi::load<u32>(gabi::load<u32>(kGlobalPtr022B2D94B) + 0x48B450u), second = gabi::load<u32>(gabi::load<u32>(kGlobalPtr022B2D94A) + 0x7Cu);
    gabi::call<void>(0x02398DE0, first, gabi::load<u32>(second + 0x1Cu), 1u);
}

VERIFY(0x022B2D94, initAndCallIfGlobalSet_022B2D94);
