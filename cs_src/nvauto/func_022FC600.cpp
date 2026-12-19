#include "paintsplash.h"
#include "Class_022FCC64.h"
#include "g_globals.h"

static void func_022FC600(Class_022FCC64* arg0)
{
    PAINTSPLASH_FUNC(0x022FC600, void, arg0);
    u32 temp_r0;
    u32 temp_r4;

    if ((s32)arg0->field_0x20.get() != 0) {
        temp_r4 = arg0->field_0x48.get();
        if (temp_r4 != 0u) {
            temp_r0 = arg0->field_0x4C.get();
            if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                    gabi::call<void>(0x02230094, (s32)g_100B5F28.get(), (s32)temp_r4);
                }
                arg0->field_0x48 = 0u;
            }
        }
        gabi::call<void>(0x022302F0, (s32)g_100B5F28.get());
        arg0->field_0x20 = 0u;
    }
}

VERIFY(0x022FC600, func_022FC600);
