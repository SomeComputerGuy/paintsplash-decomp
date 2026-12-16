#include "paintsplash.h"

static void clearGlobal1012E6F8_023EC230()
{
    PAINTSPLASH_FUNC(0x023EC230, void);
    gabi::call<void>(0x0241406Cu, gabi::load<u32>(0x1012E6F8u));
    gabi::store<u32>(0x1012E6F8u, 0u);
}

VERIFY(0x023EC230, clearGlobal1012E6F8_023EC230);
