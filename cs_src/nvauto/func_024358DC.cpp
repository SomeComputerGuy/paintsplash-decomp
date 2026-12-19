#include "paintsplash.h"
#include "Class_02434C18.h"

static s32 func_024358DC(Class_02434C18* arg0)
{
    PAINTSPLASH_FUNC(0x024358DC, s32, arg0);
    s32 var_ctr;
    u8 temp_r9;
    u32 var_r12;

    gabi::call<void>(0xC0004708);
    temp_r9 = arg0->mEnabled.get();
    if (temp_r9 != 0) {
        if (temp_r9 <= 3) {
            var_r12 = (u32)(gabi::ea(arg0) + 0x50); var_ctr = 0x40; gabi::store<u8>(gabi::ea(arg0) + 0x41, 6u);
            do {
                gabi::store<s8>(var_r12 + 0xC, (s8)0);
                var_r12 += 8;
                var_ctr -= 1;
            } while (var_ctr != 0);
            gabi::call<void>(0xC00047B0, gabi::ea(arg0));
            return 1;
        }
        gabi::call<void>(0xC00047B0, gabi::ea(arg0));
        return 0;
    }
    gabi::call<void>(0xC00047B0, gabi::ea(arg0));
    return 1;
}

VERIFY(0x024358DC, func_024358DC);
