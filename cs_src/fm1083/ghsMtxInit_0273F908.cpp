#include "paintsplash.h"

static void ghsMtxInit_0273F908(u8* mutex)
{
    PAINTSPLASH_FUNC(0x0273F908, void, mutex);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    gabi::call<void>(0x0274E910, mutex);
    gabi::call<void>(0xC0004860, mutex);
    gabi::tail_ptr<void>(0x0274E968);
}

VERIFY(0x0273F908, ghsMtxInit_0273F908);
