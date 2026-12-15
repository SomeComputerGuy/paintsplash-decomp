#include "paintsplash.h"

struct Opaque025A4094 { u8 _opaque; };

static void forwardSelfTo025ABA60_025A4094(Opaque025A4094* self, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f)
{
    PAINTSPLASH_FUNC(0x025A4094, void, self, a, b, c, d, e, f);
    gabi::call<void>(0x025ABA60, self, self, a, b, c, d, e, f);
}

VERIFY(0x025A4094, forwardSelfTo025ABA60_025A4094);
