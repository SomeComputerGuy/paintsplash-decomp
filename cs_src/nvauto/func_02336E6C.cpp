#include "paintsplash.h"

static void func_02336E6C()
{
    PAINTSPLASH_FUNC(0x02336E6C, void);
    gabi::call<void>(0x02336638, 0);
}

VERIFY(0x02336E6C, func_02336E6C);
