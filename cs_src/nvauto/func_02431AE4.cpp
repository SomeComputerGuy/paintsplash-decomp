#include "paintsplash.h"
#include "Class_10046BF0.h"
#include "g_globals.h"

static void func_02431AE4(Class_10046BF0* arg0)
{
    PAINTSPLASH_FUNC(0x02431AE4, void, arg0);
    u32 temp_r28;
    u32 temp_r4;
    u32 temp_r7;
    s32 callRet0;

    if ((s32)arg0->field_0xC9.get() != 0 && (s32)arg0->field_0xC8.get() != 0) {
        gabi::store<s8>(gabi::ea(arg0) + 0x2C, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x34, 2); gabi::store<s8>(gabi::ea(arg0) + 0x2D, (s8)0);
        gabi::call<void>(0x02697AEC, gabi::ea(arg0) + 0x2C);
        temp_r28 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EC8.get() + 0x54)) + 0x1A4);
        gabi::call<void>(0x026A3518, (s32)temp_r28, 7, gabi::load<s32>(temp_r28 + 0x18));
        gabi::call<void>(0x026A3554, (s32)temp_r28, 7, gabi::load<s32>(temp_r28 + 0x18));
        gabi::call<void>(0x02431AC0, (s32)arg0->field_0xA8.get(), 0);
        gabi::call<void>(0x026A56E4, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0xC0005058, (s32)arg0->field_0xAC.get());
        gabi::call<void>(0x026A34D8, gabi::ea(arg0) + 0x94, 0, 0);
        callRet0 = gabi::call<s32>(0x0269A1E4, gabi::ea(arg0) + 0x94, 0);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, callRet0);
        temp_r4 = arg0->field_0xB0.get();
        gabi::call<void>(0xC0004F70, 0x42, (s32)temp_r4, gabi::load<s32>(temp_r4 + 0x28));
        temp_r7 = arg0->field_0xB0.get();
        gabi::call<void>(0xC0004F70, 2, (s32)(temp_r7 + 0xB4), gabi::load<s32>(temp_r7 + 0xDC));
        gabi::call<void>(0xC0005098, (s32)(arg0->field_0xB0.get() + 0xA4), 0);
        gabi::call<void>(0xC00050A8, (s32)arg0->field_0xB0.get(), 0);
        gabi::call<void>(0xC0005098, (s32)(arg0->field_0xB0.get() + 0x158), 1);
        gabi::call<void>(0xC00050A8, (s32)(arg0->field_0xB0.get() + 0xB4), 1);
        gabi::call<void>(0xC0004EA8, 6, 4, 0, 1);
    }
}

VERIFY(0x02431AE4, func_02431AE4);
