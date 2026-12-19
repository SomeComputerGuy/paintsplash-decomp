#include "paintsplash.h"
#include "Class_0214FBF0.h"

static void func_0214FBF0(Class_0214FBF0* arg0)
{
    PAINTSPLASH_FUNC(0x0214FBF0, void, arg0);
    s32 temp_r28;
    s32 temp_r3;
    s32 var_r30;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;

    var_r30 = 0;
    if ((s32)arg0->field_0x88C.get() > 0) {
        temp_r28 = gabi::ea(arg0) + 0x18; var_r31 = 0;
        do {
            temp_r3 = gabi::load<s32>(temp_r28 + var_r31);
            if (temp_r3 != 0) {
                callRet0 = gabi::call<s32>(0x02135090, temp_r3);
                if (gabi::load<u32>(callRet0 + 0x120) >> 0x18 & 1) {
                    callRet1 = gabi::call<s32>(0x02135090, gabi::load<s32>(temp_r28 + var_r31));
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(callRet1 + 4) + 0x7C));
                }
            }
            var_r30 += 1;
            var_r31 += 4;
        } while (var_r30 < (s32)arg0->field_0x88C.get());
    }
}

VERIFY(0x0214FBF0, func_0214FBF0);
