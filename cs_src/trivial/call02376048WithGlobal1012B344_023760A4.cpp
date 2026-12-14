#include "paintsplash.h"

static void call02376048WithGlobal_023760A4()
{
    PAINTSPLASH_FUNC(0x023760A4, void);
    gabi::call<void>(0x02376048, 0x1012B344u);
}

VERIFY(0x023760A4, call02376048WithGlobal_023760A4);
