#include "paintsplash.h"
#include "Class_021A11D8.h"
#include "g_globals.h"

static void func_021A11D8(Class_021A11D8* arg0)
{
    PAINTSPLASH_FUNC(0x021A11D8, void, arg0);
    s32 temp_r29;
    s32 temp_ret;
    s32 var_r25;
    s32 var_r26;
    u32 temp_r28;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    u32 temp_retR4;

    var_r25 = 0;
    if ((s32)arg0->field_0x2C28.get() > 0) {
        var_r26 = 0;
        do {
            temp_r28 = (u32)(gabi::ea(arg0) + 0x25C + var_r26);
            temp_r29 = gabi::load<s32>(temp_r28 + 0x58);
            if (temp_r29 >= 0 && (s32)gabi::load<u8>(temp_r28 + 0x60) != 0) {
                gabi::call<void>(0x0217CE2C, gabi::load<s32>(g_100B5F44.get() + 0x2C), temp_r29);
                temp_ret = gabi::call<s32>(0x0217AD10, (s32)gabi::cpu->r[3]); temp_retR4 = gabi::cpu->r[4];
                temp_r3 = (u32)temp_ret;
                temp_r3_2 = gabi::load<u32>(temp_r3 + gabi::load<s32>(temp_r3 + 0x57CC) * 0x28 + 0x38);
                callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xBC), temp_r3_2, temp_retR4);
                gabi::call<void>(0x0239BD08, callRet0, gabi::load<s32>(gabi::load<u32>(temp_r28 + 0x68)));
                callRet1 = gabi::call<s32>(0x02130128, (s32)(g_100B5F44.get() + 0x668), var_r25);
                gabi::call<void>(0x0217D14C, gabi::load<s32>(g_100B5F44.get() + 0x2C), temp_r29, gabi::load<s32>(gabi::load<u32>(callRet1) + 0xDC));
            }
            var_r25 += 1;
            var_r26 += 0x6C;
        } while (var_r25 < (s32)arg0->field_0x2C28.get());
    }
}

VERIFY(0x021A11D8, func_021A11D8);
