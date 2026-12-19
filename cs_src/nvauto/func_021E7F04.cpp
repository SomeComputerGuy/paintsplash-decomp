#include "paintsplash.h"
#include "Class_021E7F04.h"

static void func_021E7F04(Class_021E7F04* arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x021E7F04, void, arg0, arg1, farg0, farg1, farg2, farg3);
    s32 temp_r29;
    u32 temp_r31;
    s32 callRet0;

    if (gabi::load<s32>(arg1) == 0) {
        temp_r31 = arg0->field_0x18.get();
        if (temp_r31 != 0u) {
            temp_r29 = (s32)arg0->field_0x4.get();
            callRet0 = gabi::call<s32>(0x021DAEA0, temp_r29, (s32)(temp_r31 + 0x10), gabi::fadds_ppc(gabi::load<f32>(temp_r31 + 0x1C), farg0), farg1, farg2, farg3);
            if (callRet0 != 0) {
                gabi::call<void>(0x021E5960, temp_r29, (s32)temp_r31, arg1, farg0, farg1, farg2, farg3);
            }
        }
    }
}

VERIFY(0x021E7F04, func_021E7F04);
