#include "paintsplash.h"
#include "g_globals.h"

struct Holder020AC6D4 {
    u8 _opaque;
};

static void decrementRefCountAndRelease020AC6D4(Holder020AC6D4* self)
{
    PAINTSPLASH_FUNC(0x020AC6D4, void, self);
    if (gabi::call<u32>(0x020274B4, gabi::at<u8>(gabi::ea(self) + 0x48u)) != 0) {
        return;
    }
    gabi::call<void>(0x020AC63C, self, 2u);
    u32 fn = g_100B3338.get();
    gabi::call_ptr<void>(fn, self);
}

VERIFY(0x020AC6D4, decrementRefCountAndRelease020AC6D4);
