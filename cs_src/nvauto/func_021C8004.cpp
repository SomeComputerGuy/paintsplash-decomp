#include "paintsplash.h"
#include "Class_100217F8.h"

static void func_021C8004(Class_100217F8* arg0)
{
    PAINTSPLASH_FUNC(0x021C8004, void, arg0);
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_ctr;
    s32 var_r30;
    s32 var_r31;

    gabi::call<s32>(0x0238098C, gabi::ea(arg0) + 0x28);
    temp_r3 = (s32)arg0->field_0x98.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x023585E0, gabi::call<s32>(0x021C8B70, temp_r3));
    }
    var_ctr = 0x10;
    do {
        var_ctr -= 1;
    } while (var_ctr != 0);
    temp_r29 = gabi::ea(arg0) + 0xA4;
    var_r31 = 0;
    var_r30 = 0x10;
    do {
        temp_r3_2 = gabi::load<s32>(temp_r29 + var_r31);
        if (temp_r3_2 != 0 && gabi::call<s32>(0x021C888C, temp_r3_2) != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x021C888C, gabi::load<s32>(temp_r29 + var_r31)) + 0x24) + 0x64));
        }
        var_r30 -= 1;
        var_r31 += 4;
    } while (var_r30 != 0);
}

VERIFY(0x021C8004, func_021C8004);
