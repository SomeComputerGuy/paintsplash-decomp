#include "paintsplash.h"
#include "g_globals.h"

struct Object023D4CF0 {
    u8 _opaque;
};

static u32 callIfGlobalFieldZero_023D4CF0()
{
    PAINTSPLASH_FUNC(0x023D4CF0, u32);
    Object023D4CF0* object = gabi::at<Object023D4CF0>(g_100B54B0.get());
    gabi::call<void>(0x023DE73C, object);
    u32 value = gabi::load<u32>(gabi::ea(object) + 0x490000u - 0x4BB0u);
    if (value != 0)
        value = gabi::call<u32>(0x02398F98, value);
    return value;
}

VERIFY(0x023D4CF0, callIfGlobalFieldZero_023D4CF0);
