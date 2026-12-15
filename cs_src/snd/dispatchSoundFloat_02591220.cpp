#include "paintsplash.h"

static void dispatchSoundFloat02591220(u32 self, f32 value)
{
    PAINTSPLASH_FUNC(0x02591220, void, self, value);
    u32 vtable = gabi::load<u32>(self);
    if (vtable != 0) {
        u32 target = gabi::call<u32>(0x02660FEC, gabi::load<u32>(vtable));
        u32 function = gabi::load<u32>(gabi::load<u32>(target + 0x24u) + 0xBCu);
        u32 callResult = gabi::call_ptr<u32>(function, target, value);
        gabi::call<void>(0x0239B684, callResult, value);
    }
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x02591220, dispatchSoundFloat02591220);
