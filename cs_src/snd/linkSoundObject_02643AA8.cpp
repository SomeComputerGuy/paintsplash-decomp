#include "paintsplash.h"

static void linkSoundObject02643AA8(u32 self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02643AA8, void, self, first, second);
    u32 object = gabi::call<u32>(0x02413DAC, 0x10u);
    if (object != 0) {
        gabi::store<u32>(object + 8u, first),
        gabi::store<u32>(object + 0xCu, second),
        gabi::store<u32>(object + 4u, 0u),
        gabi::store<u32>(object, 0u);
    }
    gabi::Local<be<u32>> linkedSlot;
    gabi::store<u32>(gabi::ea(linkedSlot.get()), self + 0x38u);
    gabi::call<void>(0x026965E0, self + 0x34u, gabi::ea(linkedSlot.get()), object);
}

VERIFY(0x02643AA8, linkSoundObject02643AA8);
