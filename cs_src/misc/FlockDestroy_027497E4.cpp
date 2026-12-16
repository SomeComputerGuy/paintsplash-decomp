#include "paintsplash.h"

static void destroyFlockFile027497E4(u32 arg3)
{
    PAINTSPLASH_FUNC(0x027497E4, void, arg3);
    gabi::call<void>(0x0274E528, arg3);
    u32 flock = gabi::call<u32>(0xC0004848u, arg3);
    if (flock != 0u) {
        u32 file = gabi::load<u32>(flock);
        if (file != 0u) {
            gabi::call<void>(0xC0004838u, file);
            gabi::store<u32>(flock, 0u);
        }
    }
    gabi::call<void>(0x0274E53C);
}

VERIFY(0x027497E4, destroyFlockFile027497E4);
