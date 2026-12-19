#include "paintsplash.h"
#include "Class_0244CAA8.h"

static void clearNestedAndSelfLink_0244C338(Class_0244CAA8* self)
{
    PAINTSPLASH_FUNC(0x0244C338, void, self);
    u32 inner = self->field_0x4;
    gabi::call<void>(0x0244C298, self, gabi::load<u32>(inner + 0x4u));
    inner = self->field_0x4;
    gabi::store<u32>(inner + 0x4u, inner);
    inner = self->field_0x4, self->field_0x8 = 0u;
    gabi::store<u32>(inner + 0x0u, inner);
    inner = self->field_0x4;
    gabi::store<u32>(inner + 0x8u, inner);
}

VERIFY(0x0244C338, clearNestedAndSelfLink_0244C338);
