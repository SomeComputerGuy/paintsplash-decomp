#include "paintsplash.h"

struct Object0226B330 {
    be<u32> mField0x0;
};

static u32 fieldsEqual_0226B330(Object0226B330* arg0, Object0226B330* arg1)
{
    PAINTSPLASH_FUNC(0x0226B330, u32, arg0, arg1);
    return arg0->mField0x0 == arg1->mField0x0 ? 1u : 0u;
}

VERIFY(0x0226B330, fieldsEqual_0226B330);
