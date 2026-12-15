#include "paintsplash.h"

static void initializeSoundEntries026A1D40(u32 self)
{
    PAINTSPLASH_FUNC(0x026A1D40, void, self);
    gabi::store<u32>(self + 0x50u, gabi::load<u32>(self + 0x50u) | 8u);
    u32 remaining = gabi::load<u16>(self + 0x40u),
        current = gabi::load<u32>(self + 0x2Cu);
    if ((s32)remaining == 0) {
        return;
    }
    u32 offset = 0;
    do {
        gabi::call<void>(0x026A187C, gabi::load<u32>(self + 0x48u) + offset, current, 0u);
        remaining--,
        offset += 0x18u,
        current += 0x30u;
    } while (remaining != 0);
}

VERIFY(0x026A1D40, initializeSoundEntries026A1D40);
