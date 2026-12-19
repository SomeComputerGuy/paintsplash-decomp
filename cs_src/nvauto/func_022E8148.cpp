#include "paintsplash.h"
#include "Class_100342D4.h"

static void func_022E8148(Class_100342D4* arg0)
{
    PAINTSPLASH_FUNC(0x022E8148, void, arg0);
    s32 var_ctr;
    u32 var_r31;

    var_r31 = (u32)(gabi::ea(arg0) + 0xA28);
    gabi::call<s32>(0x022544B8, gabi::ea(arg0) + 0xB70);
    gabi::store<s32>(gabi::ea(arg0) + 0xA20, -1);
    gabi::store<s32>(gabi::ea(arg0) + 0xBB0, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xBB4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xBB8, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xBBC, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xB20, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xB1C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xB24, 0);
    var_ctr = 0xD;
    gabi::store<s8>(gabi::ea(arg0) + 0xC28, (s8)0);
    do {
        gabi::store<s32>(var_r31 + 0x14, 0);
        gabi::store<s32>(var_r31 + 0x18, 0);
        gabi::store<s32>(var_r31 + 0x1C, 0);
        var_r31 += 0x10;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x022E8148, func_022E8148);
