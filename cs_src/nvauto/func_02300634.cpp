#include "paintsplash.h"
#include "Class_02300634.h"
#include "g_globals.h"

static void func_02300634(Class_02300634* arg0)
{
    PAINTSPLASH_FUNC(0x02300634, void, arg0);
    s32 temp_r3;
    u32 temp_r30;
    u32 temp_r3_2;

    gabi::call<s32>(0x022FF7F8, gabi::ea(arg0));
    gabi::call<s32>(0x0230030C, gabi::ea(arg0));
    gabi::call<s32>(0x025DDE0C, 1, 0x100);
    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022FF764, gabi::ea(arg0), 0);
        temp_r3_2 = (u32)gabi::call<s32>(0x022613F0, temp_r3);
        gabi::store<s32>(gabi::ea(arg0) + 0x8948, gabi::load<s32>(temp_r3_2));
        temp_r30 = (u32)(gabi::ea(arg0) + 0x8948);
        gabi::store<s32>(temp_r30 + 4, gabi::load<s32>(temp_r3_2 + 4));
        gabi::store<s32>(temp_r30 + 8, gabi::load<s32>(temp_r3_2 + 8));
        gabi::call<s32>(0x022FF624, gabi::ea(arg0));
        arg0->field_0x24 = 1;
    }
}

VERIFY(0x02300634, func_02300634);
