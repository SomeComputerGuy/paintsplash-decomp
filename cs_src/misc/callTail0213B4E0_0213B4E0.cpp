#include "paintsplash.h"

struct Owner0213B4E0 {
    u8 _opaque;
};

static f32 callTail0213B4E0_0213B4E0(Owner0213B4E0* self, u32 value, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x0213B4E0, f32, self, value, f1, f2);
    return gabi::call<f32>(0x0213ACE8, self, 0u, value, f1, f2);
}

VERIFY(0x0213B4E0, callTail0213B4E0_0213B4E0);
