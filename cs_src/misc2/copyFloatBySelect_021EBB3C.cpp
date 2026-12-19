#include "paintsplash.h"
#include "Class_021EBB3C.h"

struct FloatTriple021EBB3C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(FloatTriple021EBB3C, mField0x0, 0);
PAINTSPLASH_OFFSET(FloatTriple021EBB3C, mField0x4, 4);
PAINTSPLASH_OFFSET(FloatTriple021EBB3C, mField0x8, 8);

static u32 copyFloatBySelect_021EBB3C(Class_021EBB3C* dest, FloatTriple021EBB3C* first, FloatTriple021EBB3C* second)
{
    PAINTSPLASH_FUNC(0x021EBB3C, u32, dest, first, second);
    u32 select = gabi::call<u32>(0x021EBA7C, dest, first, second);
    switch (select) {
    case 0u:
        dest->field_0xC = first->mField0x0;
        break;
    case 1u:
        dest->field_0x10 = first->mField0x4;
        break;
    case 2u:
        dest->field_0x14 = first->mField0x8;
        break;
    case 3u:
        dest->field_0x0 = second->mField0x0;
        break;
    case 4u:
        dest->field_0x4 = second->mField0x4;
        break;
    case 5u:
        dest->field_0x8 = second->mField0x8;
        break;
    default:
        break;
    }
    return select;
}

VERIFY(0x021EBB3C, copyFloatBySelect_021EBB3C);
