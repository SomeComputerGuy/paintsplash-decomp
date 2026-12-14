#include "paintsplash.h"

struct Object02283E44 {
    be<u32> mField0x0;
};

static u32 fieldsEqual_02283E44(Object02283E44* arg0, Object02283E44* arg1)
{
    PAINTSPLASH_FUNC(0x02283E44, u32, arg0, arg1);
    return arg0->mField0x0 == arg1->mField0x0 ? 1u : 0u;
}

VERIFY(0x02283E44, fieldsEqual_02283E44);
