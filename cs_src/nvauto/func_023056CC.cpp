#include "paintsplash.h"
#include "Class_023056CC.h"
#include "g_globals.h"

static void func_023056CC(Class_023056CC* arg0)
{
    PAINTSPLASH_FUNC(0x023056CC, void, arg0);
    s32 temp_r12;
    s32 temp_r12_2;

    temp_r12 = (s32)arg0->field_0x0.get();
    if (temp_r12 != 0) {
        gabi::call<s32>(0x022907E0, (s32)g_100B5EFC.get(), temp_r12);
        temp_r12_2 = (s32)arg0->field_0x0.get();
        if (temp_r12_2 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r12_2 + 0x138) + 0xC), temp_r12_2, 3);
        }
        arg0->field_0x0 = 0;
    }
}

VERIFY(0x023056CC, func_023056CC);
