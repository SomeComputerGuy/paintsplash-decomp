#include "paintsplash.h"
#include "Class_026F0B74.h"

static void func_026EF8E4(Class_026F0B74* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EF8E4, void, arg0, arg1);
    u32 var_r9;
    s32 var_ctr;
    u32 var_r10;
    s32 callRet0;

    if ((s32)arg0->field_0x19C.get() == 0) {
        var_r9 = (u32)(arg1 - 4); var_ctr = 0x23; var_r10 = (u32)(gabi::ea(arg0) + 0x5DDC);
        do {
            var_r9 += 4;
            gabi::store<s32>(var_r10 + 4, gabi::load<s32>(var_r9));
            var_r10 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
        return;
    }
    gabi::store<u8>(gabi::ea(arg0) + 0x1C2, gabi::load<u8>(arg1 + 0xA));
    gabi::store<u8>(gabi::ea(arg0) + 0x1C3, gabi::load<u8>(arg1 + 0xB));
    gabi::store<s32>(gabi::ea(arg0) + 0x26C, gabi::load<s32>(arg1 + 0x7C));
    gabi::store<s32>(gabi::ea(arg0) + 0x270, gabi::load<s32>(arg1 + 0x80));
    gabi::call<void>(0x026EF764, gabi::ea(arg0) + 0x274, arg1);
    callRet0 = gabi::call<s32>(0x026EF800, gabi::ea(arg0), arg1);
    if (callRet0 != 0) {
        gabi::store<s8>(gabi::ea(arg0) + 0x184, (s8)1);
        gabi::store<s32>(gabi::ea(arg0) + 0x1A0, gabi::load<s32>(arg1));
    }
}

VERIFY(0x026EF8E4, func_026EF8E4);
