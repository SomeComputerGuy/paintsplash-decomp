#include "paintsplash.h"

struct Obj026DD324 {
    u8 _opaque;
};

static u32 call0274F630WithSelfPlus0x6D8_026DD324(Obj026DD324* self)
{
    PAINTSPLASH_FUNC(0x026DD324, u32, self);
    return gabi::call<u32>(0x0274F630, gabi::at<u8>(gabi::ea(self) + 0x6D8u), 0x30000000u, 0u);
}

VERIFY(0x026DD324, call0274F630WithSelfPlus0x6D8_026DD324);
