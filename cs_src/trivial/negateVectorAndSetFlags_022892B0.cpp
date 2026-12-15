#include "paintsplash.h"

struct Obj022892B0 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x4[0x4 - 0x3];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj022892B0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj022892B0, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Obj022892B0, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Obj022892B0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj022892B0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj022892B0, mField0xC, 0xC);

static u32 negateVectorAndSetFlags_022892B0(u32 unused, u32 argument4, u32 argument5, Obj022892B0* object)
{
    PAINTSPLASH_FUNC(0x022892B0, u32, unused, argument4, argument5, object);
    if (object->mField0x2.get() == 0) {
        u32 result = gabi::call<u32>(0x022884C0, argument5, argument4 + 4u);
        object->mField0x1 = static_cast<u8>(result); object->mField0x0 = 1u;
        return result;
    }
    u32 result = gabi::call<u32>(0x02288460, argument5, argument4 + 4u, gabi::ea(object) + 4u);
    object->mField0x1 = static_cast<u8>(result); object->mField0x8 = -object->mField0x8.get(); object->mField0x0 = 1u; object->mField0x4 = -object->mField0x4.get(); object->mField0xC = -object->mField0xC.get();
    return result;
}

VERIFY(0x022892B0, negateVectorAndSetFlags_022892B0);
