#include "paintsplash.h"
#include "g_globals.h"

static void setGlobalFloatFields0x164And0x168_023D5458(f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x023D5458, void, firstValue, secondValue);
    u32 holder = g_100B54B0.get();
    u32 target = holder == 0 ? 0u : gabi::load<u32>(holder + 0x48B450u);
    if (target == 0) return;
    gabi::call<void>(0x02398D58, target, firstValue, secondValue);
}

VERIFY(0x023D5458, setGlobalFloatFields0x164And0x168_023D5458);
