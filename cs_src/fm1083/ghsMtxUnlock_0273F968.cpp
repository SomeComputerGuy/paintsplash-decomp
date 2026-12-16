#include "paintsplash.h"

static void ghsMtxUnlock_0273F968(u8* mutex)
{
    PAINTSPLASH_FUNC(0x0273F968, void, mutex);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    gabi::call<void>(0x0274E910, mutex);
    gabi::call<void>(0xC0004870, mutex);
    gabi::tail_ptr<void>(0x0274E968);
}

VERIFY(0x0273F968, ghsMtxUnlock_0273F968);
