#include "paintsplash.h"
#include "Class_02338078.h"

static Pair32 computeBaseAndRemaining023381A0(Class_02338078* holder, u32 index, u32 total)
{
    PAINTSPLASH_FUNC(0x023381A0, Pair32, holder, index, total);
    return Pair32{holder->field_0x0 + index * 0x34, total - index};
}

VERIFY(0x023381A0, computeBaseAndRemaining023381A0);
