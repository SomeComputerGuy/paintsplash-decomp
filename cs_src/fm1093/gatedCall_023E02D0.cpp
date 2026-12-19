#include "paintsplash.h"
#include "g_globals.h"

struct Holder023E02D0 {
    u8 _opaque;
};

static u32 gatedCall023E02D0(Holder023E02D0* self, u32 arg4, u32 arg5, u32 arg6, f32 argF1)
{
    PAINTSPLASH_FUNC(0x023E02D0, u32, self, arg4, arg5, arg6, argF1);
    if (g_100B59B2.get() == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x02403B34u, gabi::ea(self) + 0x48A920u, arg4, arg5, arg6, argF1);
}

VERIFY(0x023E02D0, gatedCall023E02D0);
