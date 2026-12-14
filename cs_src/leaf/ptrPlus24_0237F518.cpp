#include "paintsplash.h"

struct Object0237F518 {
    u8 _opaque;
};

static Object0237F518* ptrPlus24_0237F518(Object0237F518* self)
{
    PAINTSPLASH_FUNC(0x0237F518, Object0237F518*, self);
    return (Object0237F518*)((u8*)self + 0x24);
}

VERIFY(0x0237F518, ptrPlus24_0237F518);
