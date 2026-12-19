#include "paintsplash.h"
#include "Class_022A70A8.h"
#include "g_globals.h"

static void func_022A6FE8(Class_022A70A8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A6FE8, void, arg0, arg1);
    s32 temp_r3;

    if ((s32)arg0->field_0xC.get() == 0 && gabi::load<s32>(gabi::call<s32>(0x0225B5D8, arg1) + 0x18) & 1) {
        temp_r3 = gabi::call<s32>(0x022A4C80, (s32)g_100B5F24.get(), 0);
        if (temp_r3 != 0 && gabi::call<s32>(0x022A6EF8, temp_r3) != 0 && gabi::call<s32>(0x022A6F30, temp_r3, gabi::call<s32>(0x022613F0, arg1)) == 0 && gabi::call<s32>(0x022A6F78, temp_r3, gabi::load<s32>(arg1 + 0xC9C)) != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x74), temp_r3, arg1);
        }
    }
}

VERIFY(0x022A6FE8, func_022A6FE8);
