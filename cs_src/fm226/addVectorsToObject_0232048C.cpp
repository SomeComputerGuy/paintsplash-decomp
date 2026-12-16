#include "paintsplash.h"

struct Vec3f0232048C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Source0232048C {
    u8 _pad0x0[0x9E8];
    be<f32> mField0x9E8;
    be<f32> mField0x9EC;
    be<f32> mField0x9F0;
};

PAINTSPLASH_OFFSET(Source0232048C, mField0x9E8, 0x9E8);
PAINTSPLASH_OFFSET(Source0232048C, mField0x9EC, 0x9EC);
PAINTSPLASH_OFFSET(Source0232048C, mField0x9F0, 0x9F0);

static void addVectorsToObject_0232048C(Vec3f0232048C* dest, Source0232048C* source)
{
    PAINTSPLASH_FUNC(0x0232048C, void, dest, source);
    f32 baseX = source->mField0x9E8.get(), baseY = source->mField0x9EC.get(), baseZ = source->mField0x9F0.get();
    if (gabi::call<u32>(0x0225A624, source) != 0) {
        Vec3f0232048C* other = gabi::call<Vec3f0232048C*>(0x022613F0, source);
        f32 otherX = other->mX.get(), otherY = other->mY.get(), otherZ = other->mZ.get();
        dest->mX = gabi::fadds_ppc(baseX, otherX), dest->mY = gabi::fadds_ppc(baseY, otherY), dest->mZ = gabi::fadds_ppc(baseZ, otherZ);
    } else {
        Vec3f0232048C* table = gabi::call<Vec3f0232048C*>(0x0226570C, source);
        f32 tableX = gabi::at<be<f32>>(gabi::ea(table) + 0x41F8u)->get(), tableY = gabi::at<be<f32>>(gabi::ea(table) + 0x41FCu)->get(), tableZ = gabi::at<be<f32>>(gabi::ea(table) + 0x4200u)->get();
        dest->mX = gabi::fadds_ppc(baseX, tableX), dest->mY = gabi::fadds_ppc(baseY, tableY), dest->mZ = gabi::fadds_ppc(baseZ, tableZ);
    }
}

VERIFY(0x0232048C, addVectorsToObject_0232048C);
