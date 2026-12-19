#include "paintsplash.h"
#include "g_globals.h"

static void func_02271B48()
{
    PAINTSPLASH_FUNC(0x02271B48, void);
    gabi::store<u32>(0x10125FBCu, 0u); gabi::store<u32>(0x10125FC0u, 1u);
    gabi::store<u32>(0x10125FB0u, gabi::load<u32>(0x1002AB9Cu));
    gabi::store<u32>(0x10125FC4u, 1u); gabi::store<u32>(0x10125FC8u, 0u); gabi::store<u32>(0x10125FCCu, 2u); gabi::store<u32>(0x10125FD0u, 0u); gabi::store<u32>(0x10125FD4u, 0u); gabi::store<u32>(0x10125FD8u, 0u); gabi::store<u32>(0x10125FDCu, 3u); gabi::store<u32>(0x10125FE0u, 0u);
    gabi::store<u32>(0x10125FB8u, gabi::load<u32>(0x1002ABA0u));
    gabi::store<u32>(0x10125FE4u, 0u); gabi::store<u32>(0x10125FE8u, 2u); gabi::store<u32>(0x10125FECu, 5u);
    gabi::store<u32>(0x10125FB4u, gabi::load<u32>(0x1002ABA0u));
    g_10125FF0 = 0u;
    return;
}

VERIFY(0x02271B48, func_02271B48);
