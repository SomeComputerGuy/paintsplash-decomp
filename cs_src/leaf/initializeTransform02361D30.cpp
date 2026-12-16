#include "paintsplash.h"

struct TransformObject02361D30 {
    u8 _pad0xC[0xC];
    be<u32> mFirst0xC;
    be<u32> mFirst0x10;
    be<u32> mFirst0x14;
    u8 _pad0x18[0x2C];
    be<u32> mSecond0x44;
    be<u32> mSecond0x48;
    be<u32> mSecond0x4C;
    u8 _pad0x50[0xC];
    be<f32> mScale0x5C;
};

struct WordTriple02361D30 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TransformObject02361D30, mFirst0xC, 0xC);
PAINTSPLASH_OFFSET(TransformObject02361D30, mSecond0x44, 0x44);
PAINTSPLASH_OFFSET(TransformObject02361D30, mScale0x5C, 0x5C);

static void initializeTransform02361D30(TransformObject02361D30* self, WordTriple02361D30* first, WordTriple02361D30* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x02361D30, void, self, first, second, scale);
    u32 carried = 0;
    carried += 1; self->mFirst0xC = carried ^ 1u ^ (u32)first->mField0x0;
    carried += 1; self->mFirst0x10 = carried ^ 2u ^ (u32)first->mField0x4;
    carried += 1; self->mFirst0x14 = carried ^ 3u ^ (u32)first->mField0x8;
    carried += 1; self->mSecond0x44 = carried ^ 4u ^ (u32)second->mField0x0;
    carried += 1; self->mSecond0x48 = carried ^ 5u ^ (u32)second->mField0x4; self->mScale0x5C = scale;
    carried += 1; self->mSecond0x4C = carried ^ 6u ^ (u32)second->mField0x8;
    gabi::call<void>(0x02361D00, self, 1u);
}

VERIFY(0x02361D30, initializeTransform02361D30);
