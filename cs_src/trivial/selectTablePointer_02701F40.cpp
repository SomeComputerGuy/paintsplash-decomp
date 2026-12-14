#include "paintsplash.h"

static u32 selectTablePointer_02701F40(u32 unusedArgR3, u32 firstBase, u32 secondBase, u32 index)
{
    PAINTSPLASH_FUNC(0x02701F40, u32, unusedArgR3, firstBase, secondBase, index);
    (void)unusedArgR3;
    if ((s32)index < 32) return gabi::call<u32>(0x027006B8, firstBase, index);
    if ((s32)index >= 48) return 0u;
    return gabi::call<u32>(0x027006F0, secondBase, index - 32u);
}

VERIFY(0x02701F40, selectTablePointer_02701F40);
