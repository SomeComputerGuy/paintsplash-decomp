#include "paintsplash.h"
#include "Class_025423C4.h"
#include "g_globals.h"

static s32 func_025423C4(Class_025423C4* arg0)
{
    PAINTSPLASH_FUNC(0x025423C4, s32, arg0);
    s32 temp_r3;
    u32 var_r10;
    u32 temp_r3_2;

    temp_r3_2 = gabi::load<u32>(gabi::call<s32>(0x0231F088, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get())) + 0xAC);
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x138) + 0x24), temp_r3_2);
    var_r10 = (u32)(temp_r3 - 1);
    do {
        var_r10 += 1;
    } while ((s32)gabi::load<u8>(var_r10) != 0);
    return gabi::call<s32>(0x02012994, gabi::ea(arg0), 0, (s32)arg0->field_0x18.get(), temp_r3, (s32)(var_r10 - temp_r3)) == 0;
}

VERIFY(0x025423C4, func_025423C4);
