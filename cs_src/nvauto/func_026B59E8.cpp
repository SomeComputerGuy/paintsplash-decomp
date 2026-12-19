#include "paintsplash.h"
#include "Class_026B59E8.h"

static void func_026B59E8(Class_026B59E8* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026B59E8, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r26;
    s32 var_r3;

    if (arg2 & 0x7F) {
        gabi::call<s32>(0x026B8A24);
    }
    temp_r26 = arg3 * 4;
    if (gabi::load<s32>((s32)arg0->mTable0x8.get() + temp_r26) != 0) {
        gabi::call<s32>(0x026B5934, gabi::ea(arg0), 0, arg3);
    }
    var_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg1) + 0x14), arg1, 0x34, 0x80);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x026CD52C, var_r3, arg1, arg2, arg3, gabi::ea(arg0), arg4);
    }
    gabi::store<s32>((s32)arg0->mTable0x8.get() + temp_r26, var_r3);
}

VERIFY(0x026B59E8, func_026B59E8);
