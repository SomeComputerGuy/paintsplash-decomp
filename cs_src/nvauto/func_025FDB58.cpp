#include "paintsplash.h"

static void func_025FDB58()
{
    PAINTSPLASH_FUNC(0x025FDB58, void);
    gabi::call<s32>(0x02221A1C, gabi::load<s32>(0x100B5F58u), 0x1008CD48);
    gabi::call<s32>(0x02221A1C, gabi::load<s32>(0x100B5F58u), 0x1008CD60);
    gabi::call<s32>(0x02221A1C, gabi::load<s32>(0x100B5F58u), 0x1008CD78);
    gabi::call<s32>(0x02221A1C, gabi::load<s32>(0x100B5F58u), 0x1008CD90);
    gabi::call<s32>(0x02221A1C, gabi::load<s32>(0x100B5F58u), 0x1008CDA8);
}

VERIFY(0x025FDB58, func_025FDB58);
