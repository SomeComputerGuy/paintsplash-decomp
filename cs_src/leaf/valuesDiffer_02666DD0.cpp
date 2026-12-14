#include "paintsplash.h"

struct U32Value {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(U32Value, mValue, 0);

static u32 valuesDiffer_02666DD0(U32Value* first, U32Value* second)
{
    PAINTSPLASH_FUNC(0x02666DD0, u32, first, second);
    return first->mValue != second->mValue ? 1u : 0u;
}

VERIFY(0x02666DD0, valuesDiffer_02666DD0);
