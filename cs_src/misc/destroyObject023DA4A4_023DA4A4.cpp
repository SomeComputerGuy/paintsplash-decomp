#include "paintsplash.h"
#include "g_globals.h"

struct Object023DA4A4 {
    u8 _opaque;
};

static void destroyObject023DA4A4(Object023DA4A4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023DA4A4, void, self, flags);
    if (self != nullptr) {
        if ((s32)g_100D2994.get() == 0) {
            *gabi::at<be<u32>>(0x100D2994u) = 1u;
            gabi::call<void>(0x023DA134, 0x100D2998u);
            gabi::call<void>(0x0274626C, 0x100B54A4u);
        }
        gabi::call<void>(0x023DA1D4, 0x100D2998u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x023DA4A4, destroyObject023DA4A4);
