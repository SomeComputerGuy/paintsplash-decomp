#include "paintsplash.h"

struct Object02192F3C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object02192F3C, mField0x0, 0x0);

static u32 testField0x0NotEqual_02192F3C(Object02192F3C* first, Object02192F3C* second)
{
    PAINTSPLASH_FUNC(0x02192F3C, u32, first, second);
    return first->mField0x0 != second->mField0x0 ? 1u : 0u;
}

VERIFY(0x02192F3C, testField0x0NotEqual_02192F3C);
