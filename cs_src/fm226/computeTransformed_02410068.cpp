#include "paintsplash.h"

struct Vec3f02410068 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Source02410068 {
    u8 _pad0x0[0x4];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

struct Vec02410068 {
    f32 x;
    f32 y;
};

PAINTSPLASH_OFFSET(Source02410068, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source02410068, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Source02410068, mField0xC, 0xC);

static Vec02410068 loadPair02410068(u32 address)
{
    Vec02410068 result;
    result.x = gabi::at<be<f32>>(address)->get();
    result.y = gabi::at<be<f32>>(address + 4u)->get();
    return result;
}

static Vec02410068 mulPair02410068(Vec02410068 a, Vec02410068 b)
{
    Vec02410068 result;
    result.x = gabi::fmuls_ppc(a.x, b.x);
    result.y = gabi::fmuls_ppc(a.y, b.y);
    return result;
}

static Vec02410068 maddPair02410068(Vec02410068 a, Vec02410068 c, Vec02410068 b)
{
    Vec02410068 result;
    result.x = gabi::fmadds(a.x, c.x, b.x);
    result.y = gabi::fmadds(a.y, c.y, b.y);
    return result;
}

static void computeTransformed_02410068(Vec3f02410068* dest, Source02410068* sourceB, Vec3f02410068* sourceC)
{
    PAINTSPLASH_FUNC(0x02410068, void, dest, sourceB, sourceC);
    if (gabi::call<u32>(0x0240A584, sourceB) == 0) {
        Vec02410068 first = loadPair02410068(gabi::ea(sourceB) + 4u), second = loadPair02410068(gabi::ea(sourceC));
        Vec02410068 diff;
        diff.x = gabi::fsubs_ppc(second.x, first.x), diff.y = gabi::fsubs_ppc(second.y, first.y); f32 extra = gabi::fsubs_ppc(sourceC->mZ.get(), sourceB->mField0xC.get());
        dest->mX = diff.x, dest->mY = diff.y, dest->mZ = extra;
        return;
    }
    Vec02410068 scale = loadPair02410068(gabi::ea(sourceC));
    Vec02410068 homogeneous;
    homogeneous.x = sourceC->mZ.get(), homogeneous.y = 1.0f; u32 matrix = gabi::ea(sourceB) + 0x314u;
    Vec02410068 row0 = loadPair02410068(matrix), row8 = loadPair02410068(matrix + 0x8u), rowA = loadPair02410068(matrix + 0x20u), rowD = loadPair02410068(matrix + 0x28u), rowE = loadPair02410068(matrix + 0x10u), rowF = loadPair02410068(matrix + 0x18u);
    Vec02410068 accA = maddPair02410068(row8, homogeneous, mulPair02410068(row0, scale)), accB = maddPair02410068(rowD, homogeneous, mulPair02410068(rowA, scale)), accC = maddPair02410068(rowF, homogeneous, mulPair02410068(rowE, scale));
    dest->mX = gabi::fadds_ppc(accA.x, accA.y), dest->mY = gabi::fadds_ppc(accC.x, accC.y), dest->mZ = gabi::fadds_ppc(accB.x, accB.y);
}

VERIFY(0x02410068, computeTransformed_02410068);
