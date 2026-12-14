#include "paintsplash.h"

struct Owner0213B4EC {
    u8 _opaque;
};

static f32 callTail0213B4EC_0213B4EC(Owner0213B4EC* self, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x0213B4EC, f32, self, f1, f2);
    return gabi::call<f32>(0x0213ACE8, self, 1u, 0xFFFFFFFFu, f1, f2);
}

VERIFY(0x0213B4EC, callTail0213B4EC_0213B4EC);
