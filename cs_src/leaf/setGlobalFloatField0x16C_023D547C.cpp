#include "paintsplash.h"
#include "g_globals.h"

static void setGlobalFloatField0x16C_023D547C(f32 value)
{
    PAINTSPLASH_FUNC(0x023D547C, void, value);
    u32 holder = g_100B54B0.get();
    u32 target = holder == 0 ? 0u : gabi::load<u32>(holder + 0x48B450u);
    if (target == 0) return;
    gabi::call<void>(0x02398D6C, target, value);
}

VERIFY(0x023D547C, setGlobalFloatField0x16C_023D547C);
