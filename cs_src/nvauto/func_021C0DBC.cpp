#include "paintsplash.h"

static void func_021C0DBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C0DBC, void, arg0);
    gabi::call<s32>(0x021672B0, gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8)));
}

VERIFY(0x021C0DBC, func_021C0DBC);
