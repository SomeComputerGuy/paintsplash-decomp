#include "paintsplash.h"
#include "Class_023D2AE8.h"
#include "g_globals.h"

static void func_023D2AE8(Class_023D2AE8* arg0)
{
    PAINTSPLASH_FUNC(0x023D2AE8, void, arg0);
    s32 temp_r3;

    if ((s32)arg0->field_0x4.get() != 0) {
        temp_r3 = gabi::call<s32>(0x023CB4FC, gabi::ea(arg0));
        gabi::call<s32>(0x023EB788, temp_r3);
        gabi::call<s32>(0x023CBAF8, gabi::ea(arg0));
        gabi::call<s32>(0x023CD914, gabi::ea(arg0));
        if ((s32)g_100B59C7.get() != 0) {
            gabi::call<s32>(0x023CF198, gabi::ea(arg0));
        }
        gabi::call<s32>(0x023CFA9C, gabi::call<s32>(0x023CF908, gabi::ea(arg0)));
        gabi::call<s32>(0x023D15D8, gabi::call<s32>(0x023D02F8, gabi::ea(arg0)));
        gabi::call<s32>(0x023D2A24, gabi::ea(arg0));
        gabi::call<s32>(0x023EBA90, temp_r3, (s32)arg0->field_0x0.get() + 8);
        gabi::call<s32>(0x023EB8B8, temp_r3);
    }
}

VERIFY(0x023D2AE8, func_023D2AE8);
