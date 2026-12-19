#include "paintsplash.h"
#include "g_globals.h"

static u32 loadGlobalChainField_02503998()
{
    PAINTSPLASH_FUNC(0x02503998, u32);
    u32 first = g_100B5EEC.get();
    u32 second = gabi::load<u32>(first + 0x188u);
    u32 third = gabi::load<u32>(second + 0x4u);
    u32 fourth = gabi::load<u32>(third + 0x1BCu);
    u32 fifth = gabi::load<u32>(fourth);
    return gabi::load<u32>(fifth + 0x19Cu);
}

VERIFY(0x02503998, loadGlobalChainField_02503998);
