#include "paintsplash.h"
#include "Class_0232A538.h"
#include "g_globals.h"

static void func_02263080(Class_0232A538* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02263080, void, arg0, farg0);
    f32 temp_f0;

    if (arg0->field_0x310.get() != farg0) {
        gabi::store<s8>(gabi::ea(arg0) + 0x54B, (s8)1);
        gabi::store<s32>(gabi::ea(arg0) + 0x524, (s32)((s32)arg0->field_0x524.get() & 0xFFFFFFFBu));
    }
    arg0->field_0x310 = farg0;
    gabi::call<void>(0x0225CCDC, gabi::ea(arg0), 7);
    temp_f0 = g_1002A62C.get();
    if (farg0 != temp_f0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x520, gabi::load<s32>(gabi::ea(arg0) + 0x520) | 0x40000000);
        return;
    }
    if (gabi::load<f32>(gabi::ea(arg0) + 0x30C) == temp_f0 && gabi::load<f32>(gabi::ea(arg0) + 0x314) == temp_f0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x520, (s32)(gabi::load<s32>(gabi::ea(arg0) + 0x520) & 0xBFFFFFFFu));
    }
}

VERIFY(0x02263080, func_02263080);
