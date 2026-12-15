#include "paintsplash.h"

struct TransformObject02361D9C {
    u8 _pad0xC[0xC];
    be<u32> mFirst0xC;
    be<u32> mFirst0x10;
    be<u32> mFirst0x14;
    u8 _pad0x18[0x38];
    be<u32> mSecond0x50;
    be<u32> mSecond0x54;
    be<u32> mSecond0x58;
    be<f32> mScale0x5C;
};

struct WordTriple02361D9C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TransformObject02361D9C, mFirst0xC, 0xC);
PAINTSPLASH_OFFSET(TransformObject02361D9C, mSecond0x50, 0x50);
PAINTSPLASH_OFFSET(TransformObject02361D9C, mScale0x5C, 0x5C);

static void initializeTransform02361D9C(TransformObject02361D9C* self, WordTriple02361D9C* first, WordTriple02361D9C* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x02361D9C, void, self, first, second, scale);
    u32 carried = 0;
    carried += 1; self->mFirst0xC = carried ^ 1u ^ (u32)first->mField0x0;
    carried += 1; self->mFirst0x10 = carried ^ 2u ^ (u32)first->mField0x4;
    carried += 1; self->mFirst0x14 = carried ^ 3u ^ (u32)first->mField0x8;
    carried += 1; self->mSecond0x50 = carried ^ 4u ^ (u32)second->mField0x0;
    carried += 1; self->mSecond0x54 = carried ^ 5u ^ (u32)second->mField0x4; self->mScale0x5C = scale;
    carried += 1; self->mSecond0x58 = carried ^ 6u ^ (u32)second->mField0x8;
    gabi::call<void>(0x02361D6C, self, 1u);
}

VERIFY(0x02361D9C, initializeTransform02361D9C);
