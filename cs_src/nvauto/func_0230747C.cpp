#include "paintsplash.h"
#include "Class_023075A8.h"
#include "g_globals.h"

static void func_0230747C(Class_023075A8* arg0)
{
    PAINTSPLASH_FUNC(0x0230747C, void, arg0);
    f32 temp_f31;
    s32 callRet0;
    s32 callRet1;

    temp_f31 = g_10035BC4.get();
    if ((s32)arg0->mFinished0x20.get() == 0 && (s32)gabi::load<u8>(arg0->field_0x14.get() + 0x15) != 0) {
        gabi::call<void>(0x02306A78, gabi::ea(arg0));
        gabi::call<void>(0x02301AE8, (s32)gabi::cpu->r[3], temp_f31);
        arg0->mFinished0x20 = 1u;
    }
    gabi::call<void>(0x02306A78, gabi::ea(arg0));
    callRet0 = gabi::call<s32>(0x02301B18, (s32)gabi::cpu->r[3]);
    if (callRet0 == 0) {
        gabi::call<void>(0x02306A78, gabi::ea(arg0));
        callRet1 = gabi::call<s32>(0x02301B48, (s32)gabi::cpu->r[3]);
        if (callRet1 == 0) {
            gabi::call<void>(0x023072C8, gabi::ea(arg0));
            if ((s32)arg0->mFinished0x20.get() == 0) {
                gabi::call<void>(0x02306A78, gabi::ea(arg0));
                gabi::call<void>(0x02301AE8, (s32)gabi::cpu->r[3], temp_f31);
            }
            gabi::call<void>(0x02306A68, gabi::ea(arg0), 0x11);
        }
    }
}

VERIFY(0x0230747C, func_0230747C);
