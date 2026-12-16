#include "paintsplash.h"

static void forwardRegisterAndStackArgs_02688464(u32 argR3, u32 argR4, u32 argR5, u32 argR6, u32 argR7, u32 argR8, u32 argR9, u32 argR10, u32 stack0, u32 stack1, u32 stack2, u32 stack3, u32 stack4, u32 stack5, u32 stack6)
{
    PAINTSPLASH_FUNC(0x02688464, void, argR3, argR4, argR5, argR6, argR7, argR8, argR9, argR10, stack0, stack1, stack2, stack3, stack4, stack5, stack6);
    gabi::call<void>(0x0268822C, argR3, argR4, stack4, argR9, argR7, argR10, stack6); gabi::call<void>(0x02688374, argR3, argR6, argR10, stack0, argR8, stack6);
    if ((s32)stack5 == 0) { gabi::call<void>(0x0268D654, argR4, argR5, 0u, 0u, stack1, 0u, stack2); gabi::call<void>(0x0268D920, argR6, 0u, 0u, stack3); }
}

VERIFY(0x02688464, forwardRegisterAndStackArgs_02688464);
