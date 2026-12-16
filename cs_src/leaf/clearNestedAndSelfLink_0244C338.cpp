#include "paintsplash.h"

struct NestedLink0244C338 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(NestedLink0244C338, mField0x4, 0x4);
PAINTSPLASH_OFFSET(NestedLink0244C338, mField0x8, 0x8);

static void clearNestedAndSelfLink_0244C338(NestedLink0244C338* self)
{
    PAINTSPLASH_FUNC(0x0244C338, void, self);
    u32 inner = self->mField0x4;
    gabi::call<void>(0x0244C298, self, gabi::load<u32>(inner + 0x4u));
    inner = self->mField0x4;
    gabi::store<u32>(inner + 0x4u, inner);
    inner = self->mField0x4, self->mField0x8 = 0u;
    gabi::store<u32>(inner + 0x0u, inner);
    inner = self->mField0x4;
    gabi::store<u32>(inner + 0x8u, inner);
}

VERIFY(0x0244C338, clearNestedAndSelfLink_0244C338);
