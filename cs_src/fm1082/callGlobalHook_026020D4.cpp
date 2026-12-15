#include "paintsplash.h"

static u32 callGlobalHook_026020D4()
{
    PAINTSPLASH_FUNC(0x026020D4, u32);
    u32 manager = gabi::load<u32>(0x100B5F44u);
    if (manager == 0)
        return 0;
    u32 object = gabi::load<u32>(manager + 0x38u);
    u32 fn = gabi::load<u32>(gabi::load<u32>(object + 0x04u) + 0x2Cu);
    if (gabi::call_ptr<u32>(fn, object) == 0)
        return 0;
    u32 nextObject = gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x38u);
    return gabi::call<u32>(0x02181E6C, nextObject);
}

VERIFY(0x026020D4, callGlobalHook_026020D4);
