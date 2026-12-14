#include "paintsplash.h"

static void setGlobalWordByArg_02609B40(s32 arg)
{
    PAINTSPLASH_FUNC(0x02609B40, void, arg);
    if (arg == 0) {
        gabi::store<u32>(0x100B604Cu, 0xFFFFFF24u);
        return;
    }
    if (arg == 1) {
        gabi::store<u32>(0x100B604Cu, 0xDCu);
    }
}

VERIFY(0x02609B40, setGlobalWordByArg_02609B40);
