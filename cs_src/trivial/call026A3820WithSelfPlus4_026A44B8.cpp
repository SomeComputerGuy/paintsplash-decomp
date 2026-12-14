#include "paintsplash.h"

struct Obj026A44B8 {
    u8 _opaque;
};

static void call026A3820WithSelfPlus4_026A44B8(Obj026A44B8* self)
{
    PAINTSPLASH_FUNC(0x026A44B8, void, self);
    gabi::call<void>(0x026A3820, reinterpret_cast<u8*>(self) + 4, 0u, 0u);
}

VERIFY(0x026A44B8, call026A3820WithSelfPlus4_026A44B8);
