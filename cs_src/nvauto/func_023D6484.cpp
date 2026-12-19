#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_023D6484()
{
    PAINTSPLASH_FUNC(0x023D6484, void);
    gabi::store<u32>(0x1012B4F0u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B4ECu, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B4F4u, gabi::load<u32>(0x10040EF8u));
    gabi::store<u32>(0x1012B4D4u, gabi::load<u32>(0x10040EF8u));
    gabi::store<u32>(0x1012B4D8u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B500u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B4F8u, gabi::load<u32>(0x100410C4u));
    gabi::store<u32>(0x1012B4FCu, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B504u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B4E0u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B4E4u, gabi::load<u32>(0x10040EF8u));
    gabi::store<u32>(0x1012B4E8u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B50Cu, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B508u, gabi::load<u32>(0x100410C4u));
    gabi::store<u32>(0x1012B518u, gabi::load<u32>(0x100410C4u));
    gabi::store<u32>(0x1012B510u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B514u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B4C8u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B4D0u, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B4DCu, gabi::load<u32>(0x10040EE8u));
    gabi::store<u32>(0x1012B4CCu, gabi::load<u32>(0x10040EE8u));
    return;
}

VERIFY(0x023D6484, func_023D6484);
