#include "paintsplash.h"
#include "g_globals.h"

static void func_02706A38()
{
    PAINTSPLASH_FUNC(0x02706A38, void);
    if ((s32)g_100CE83C.get() == 0) {
        g_100CE83C = 1;
        if (!(gabi::call<s32>(0x027065FC, 1) & 1)) {
            gabi::call<s32>(0x02706784, 0);
        }
        g_1018CCAC = (s32)(gabi::call<s32>(0x027065FC, 1) >> 8 & 3);
    }
}

VERIFY(0x02706A38, func_02706A38);
