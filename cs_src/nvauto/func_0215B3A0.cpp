#include "paintsplash.h"

static void func_0215B3A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0215B3A0, void, arg0);
    if ((gabi::load<s32>(arg0 + 0x530) | gabi::load<s32>(arg0 + 0x534)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x530) != 0) {
        if (gabi::call<s32>(0x02163ED0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x530)), gabi::load<s32>(arg0 + 0x318)) != 0) {
            gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x530)), gabi::load<s32>(arg0 + 0x318), 0, 1, 0);
        }
        gabi::store<s32>(arg0 + 0x79C, 2);
    }
}

VERIFY(0x0215B3A0, func_0215B3A0);
