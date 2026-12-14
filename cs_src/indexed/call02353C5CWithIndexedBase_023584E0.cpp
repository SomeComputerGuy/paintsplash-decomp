#include "paintsplash.h"

struct Holder023584E0 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder023584E0, mBase, 0x0);

static f32 call02353C5CWithIndexedBase_023584E0(Holder023584E0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023584E0, f32, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::call<f32>(0x02353C5C, self->mBase + offset);
}

VERIFY(0x023584E0, call02353C5CWithIndexedBase_023584E0);
