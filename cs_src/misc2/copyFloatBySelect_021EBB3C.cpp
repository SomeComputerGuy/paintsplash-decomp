#include "paintsplash.h"

struct FloatTriple021EBB3C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct FloatDest021EBB3C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatTriple021EBB3C, mField0x0, 0);
PAINTSPLASH_OFFSET(FloatTriple021EBB3C, mField0x4, 4);
PAINTSPLASH_OFFSET(FloatTriple021EBB3C, mField0x8, 8);
PAINTSPLASH_OFFSET(FloatDest021EBB3C, mField0x0, 0);
PAINTSPLASH_OFFSET(FloatDest021EBB3C, mField0x4, 4);
PAINTSPLASH_OFFSET(FloatDest021EBB3C, mField0x8, 8);
PAINTSPLASH_OFFSET(FloatDest021EBB3C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatDest021EBB3C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(FloatDest021EBB3C, mField0x14, 0x14);

static u32 copyFloatBySelect_021EBB3C(FloatDest021EBB3C* dest, FloatTriple021EBB3C* first, FloatTriple021EBB3C* second)
{
    PAINTSPLASH_FUNC(0x021EBB3C, u32, dest, first, second);
    u32 select = gabi::call<u32>(0x021EBA7C, dest, first, second);
    switch (select) {
    case 0u:
        dest->mField0xC = first->mField0x0;
        break;
    case 1u:
        dest->mField0x10 = first->mField0x4;
        break;
    case 2u:
        dest->mField0x14 = first->mField0x8;
        break;
    case 3u:
        dest->mField0x0 = second->mField0x0;
        break;
    case 4u:
        dest->mField0x4 = second->mField0x4;
        break;
    case 5u:
        dest->mField0x8 = second->mField0x8;
        break;
    default:
        break;
    }
    return select;
}

VERIFY(0x021EBB3C, copyFloatBySelect_021EBB3C);
