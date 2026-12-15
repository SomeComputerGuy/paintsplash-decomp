#include "paintsplash.h"

struct TransformObject02360404 {
    be<u32> mFirst0x0;
    be<u32> mFirst0x4;
    be<u32> mFirst0x8;
    be<u32> mSecond0xC;
    be<u32> mSecond0x10;
    be<u32> mSecond0x14;
    u8 _pad0x18[0xC];
    be<f32> mScale0x24;
};

struct WordTriple02360404 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TransformObject02360404, mScale0x24, 0x24);

static void initializeTransform02360404(TransformObject02360404* self, WordTriple02360404* first, WordTriple02360404* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x02360404, void, self, first, second, scale);
    u32 carried = 0;
    carried += 1; self->mFirst0x0 = carried ^ 1u ^ (u32)first->mField0x0;
    carried += 1; self->mFirst0x4 = carried ^ 2u ^ (u32)first->mField0x4;
    carried += 1; self->mFirst0x8 = carried ^ 3u ^ (u32)first->mField0x8;
    carried += 1; self->mSecond0xC = carried ^ 4u ^ (u32)second->mField0x0;
    carried += 1; self->mSecond0x10 = carried ^ 5u ^ (u32)second->mField0x4; self->mScale0x24 = scale;
    carried += 1; self->mSecond0x14 = carried ^ 6u ^ (u32)second->mField0x8;
    gabi::call<void>(0x023603EC, self, 1u);
}

VERIFY(0x02360404, initializeTransform02360404);
