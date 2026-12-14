#include "paintsplash.h"

struct Object02283E2C {
    be<u32> mField0x0;
};

static u32 fieldsEqual_02283E2C(Object02283E2C* arg0, Object02283E2C* arg1)
{
    PAINTSPLASH_FUNC(0x02283E2C, u32, arg0, arg1);
    return arg0->mField0x0 == arg1->mField0x0 ? 1u : 0u;
}

VERIFY(0x02283E2C, fieldsEqual_02283E2C);
