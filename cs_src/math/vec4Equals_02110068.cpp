#include "paintsplash.h"

struct Vec402110068 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec402110068, mX, 0x0);
PAINTSPLASH_OFFSET(Vec402110068, mY, 0x4);
PAINTSPLASH_OFFSET(Vec402110068, mZ, 0x8);
PAINTSPLASH_OFFSET(Vec402110068, mW, 0xc);

static bool vec4Equals_02110068(Vec402110068* first, Vec402110068* second)
{
    PAINTSPLASH_FUNC(0x02110068, bool, first, second);
    return first->mX == second->mX && first->mY == second->mY && first->mZ == second->mZ && first->mW == second->mW;
}

VERIFY(0x02110068, vec4Equals_02110068);
