#include "paintsplash.h"

struct Opaque02115728 { u8 _opaque; };

static u32 callWithSavedArg02115728(Opaque02115728* self, Opaque02115728* arg)
{
    PAINTSPLASH_FUNC(0x02115728, u32, self, arg);
    Opaque02115728* inner = gabi::call<Opaque02115728*>(0x02115650, self);
    return gabi::call<u32>(0x0200458C, inner, arg);
}

VERIFY(0x02115728, callWithSavedArg02115728);
