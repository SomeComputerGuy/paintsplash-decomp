#include "paintsplash.h"
#include "Class_02423A38.h"
#include "g_globals.h"

static void func_02423A38(Class_02423A38* arg0)
{
    PAINTSPLASH_FUNC(0x02423A38, void, arg0);
    s32 temp_r31;
    u32 temp_r11;
    u32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r31 = (s32)g_100B5EC8.get();
    callRet0 = gabi::call<u32>(0x02385674, temp_r31, 0x1004634C);
    if (gabi::load<u32>(temp_r31 + 0x108) == callRet0) {
        gabi::call<void>(0x02631F64, gabi::ea(arg0), 0x10046350, 0, 0, 0);
        gabi::call<void>(0x0263198C, gabi::ea(arg0));
        gabi::call<void>(0x024238E8, gabi::ea(arg0), (s32)arg0->field_0xF8.get(), 1);
        callRet1 = gabi::call<s32>(0x02416970);
        if (callRet1 != 0) {
            goto block_4;
        }
        goto block_5;
    }
    gabi::call<void>(0x02631F64, gabi::ea(arg0), 0x10046350, 0, 1, 1);
    gabi::call<void>(0x0263198C, gabi::ea(arg0));
    gabi::call<void>(0x024238E8, gabi::ea(arg0), (s32)arg0->field_0xF8.get(), 1);
    callRet2 = gabi::call<s32>(0x02416970);
    if (callRet2 != 0) {
block_4:
        gabi::call<void>(0x024239B0, gabi::ea(arg0));
        gabi::call<void>(0x02630994, gabi::ea(arg0), 0x10046354, 0x10046360, 0);
        gabi::call<void>(0x02630778, gabi::ea(arg0), 0x10046354, 0);
        gabi::call<void>(0x02632344, gabi::ea(arg0), 0x10046354, 0, (f32)gabi::cpu->f[1].ps0);
        return;
    }
block_5:
    temp_r11 = g_100B5F6C.get();
    if ((s32)gabi::load<u8>(temp_r11 + 0x25) != 0 || (s32)gabi::load<u8>(temp_r11 + 0x26) != 0 || (s32)gabi::load<u8>(temp_r11 + 0x27) != 0) {
        gabi::call<void>(0x024239B0, gabi::ea(arg0));
        gabi::call<void>(0x02630994, gabi::ea(arg0), 0x10046344, 0x10046360, 0);
        gabi::call<void>(0x02630778, gabi::ea(arg0), 0x10046344, 0);
        gabi::call<void>(0x02632344, gabi::ea(arg0), 0x10046344, 0, (f32)gabi::cpu->f[1].ps0);
    }
}

VERIFY(0x02423A38, func_02423A38);
