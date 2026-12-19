#include "paintsplash.h"
#include "Class_0235F654.h"

struct WordTriple02360404 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void initializeTransform02360404(Class_0235F654* self, WordTriple02360404* first, WordTriple02360404* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x02360404, void, self, first, second, scale);
    u32 carried = 0;
    carried += 1; self->field_0x0 = carried ^ 1u ^ (u32)first->mField0x0;
    carried += 1; self->field_0x4 = carried ^ 2u ^ (u32)first->mField0x4;
    carried += 1; self->field_0x8 = carried ^ 3u ^ (u32)first->mField0x8;
    carried += 1; self->field_0xC = carried ^ 4u ^ (u32)second->mField0x0;
    carried += 1; self->field_0x10 = carried ^ 5u ^ (u32)second->mField0x4; self->field_0x24 = scale;
    carried += 1; self->field_0x14 = carried ^ 6u ^ (u32)second->mField0x8;
    gabi::call<void>(0x023603EC, self, 1u);
}

VERIFY(0x02360404, initializeTransform02360404);
