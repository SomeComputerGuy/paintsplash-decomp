#include "paintsplash.h"

struct Source026C4474 {
    u8 _pad0x29C[0x29C];
    be<u32> mNode0x29C;
};

struct Target026C4474 {
    u8 _pad0x6C[0x6C];
    be<f32> mValue0x6C;
};

PAINTSPLASH_OFFSET(Source026C4474, mNode0x29C, 0x29C);
PAINTSPLASH_OFFSET(Target026C4474, mValue0x6C, 0x6C);

static void computeAndStoreValue026C4474(Source026C4474* source, Target026C4474* target)
{
    PAINTSPLASH_FUNC(0x026C4474, void, source, target);
    u32 node = source->mNode0x29C;
    f32 value = gabi::call<f32>(0x026BE1AC, node, target, 0x2Du);
    u32 parsed = gabi::call<u32>(0x026CDAD0, node, value);
    target->mValue0x6C = gabi::call<f32>(0x026CDB20, node, parsed, value);
}

VERIFY(0x026C4474, computeAndStoreValue026C4474);
