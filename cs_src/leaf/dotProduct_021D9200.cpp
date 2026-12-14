#include "paintsplash.h"

struct Vector021D9200 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vector021D9200, mX, 0);
PAINTSPLASH_OFFSET(Vector021D9200, mY, 4);
PAINTSPLASH_OFFSET(Vector021D9200, mZ, 8);

static f32 dotProduct_021D9200(Vector021D9200* first, Vector021D9200* second)
{
    PAINTSPLASH_FUNC(0x021D9200, f32, first, second);
    f32 result = gabi::fmuls_ppc(first->mY, second->mY);
    result = gabi::fmadds(first->mX, second->mX, result);
    return gabi::fmadds(first->mZ, second->mZ, result);
}

VERIFY(0x021D9200, dotProduct_021D9200);
