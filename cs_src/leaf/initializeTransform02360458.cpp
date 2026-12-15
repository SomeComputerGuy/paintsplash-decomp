#include "paintsplash.h"

struct TransformObject02360458 {
    be<u32> mFirst0x0;
    be<u32> mFirst0x4;
    be<u32> mFirst0x8;
    be<u32> mSecond0xC;
    be<u32> mSecond0x10;
    be<u32> mSecond0x14;
    u8 _pad0x18[0x10];
    be<f32> mScale0x28;
};

struct WordTriple02360458 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TransformObject02360458, mScale0x28, 0x28);

static void initializeTransform02360458(TransformObject02360458* self, WordTriple02360458* first, WordTriple02360458* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x02360458, void, self, first, second, scale);
    u32 carried = 0;
    carried += 1; self->mFirst0x0 = carried ^ 1u ^ (u32)first->mField0x0;
    carried += 1; self->mFirst0x4 = carried ^ 2u ^ (u32)first->mField0x4;
    carried += 1; self->mFirst0x8 = carried ^ 3u ^ (u32)first->mField0x8;
    carried += 1; self->mSecond0xC = carried ^ 4u ^ (u32)second->mField0x0;
    carried += 1; self->mSecond0x10 = carried ^ 5u ^ (u32)second->mField0x4; self->mScale0x28 = scale;
    carried += 1; self->mSecond0x14 = carried ^ 6u ^ (u32)second->mField0x8;
    gabi::call<void>(0x02360440, self, 1u);
}

VERIFY(0x02360458, initializeTransform02360458);
