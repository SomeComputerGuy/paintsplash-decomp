#include "paintsplash.h"

struct Holder023584F0 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder023584F0, mBase, 0x0);

static f32 call023523C4WithIndexedBase_023584F0(Holder023584F0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023584F0, f32, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::call<f32>(0x023523C4, self->mBase + offset);
}

VERIFY(0x023584F0, call023523C4WithIndexedBase_023584F0);
