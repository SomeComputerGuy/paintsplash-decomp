#include "paintsplash.h"
#include "Class_02360458.h"

struct WordTriple02360458 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void initializeTransform02360458(Class_02360458* self, WordTriple02360458* first, WordTriple02360458* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x02360458, void, self, first, second, scale);
    u32 carried = 0;
    carried += 1; self->field_0x0 = carried ^ 1u ^ (u32)first->mField0x0;
    carried += 1; self->field_0x4 = carried ^ 2u ^ (u32)first->mField0x4;
    carried += 1; self->field_0x8 = carried ^ 3u ^ (u32)first->mField0x8;
    carried += 1; self->field_0xC = carried ^ 4u ^ (u32)second->mField0x0;
    carried += 1; self->field_0x10 = carried ^ 5u ^ (u32)second->mField0x4; self->field_0x28 = scale;
    carried += 1; self->field_0x14 = carried ^ 6u ^ (u32)second->mField0x8;
    gabi::call<void>(0x02360440, self, 1u);
}

VERIFY(0x02360458, initializeTransform02360458);
