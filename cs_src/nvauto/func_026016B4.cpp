#include "paintsplash.h"
#include "Class_026016B4.h"
#include "g_globals.h"

static void func_026016B4(Class_026016B4* arg0)
{
    PAINTSPLASH_FUNC(0x026016B4, void, arg0);
    gabi::store<f32>(gabi::ea(arg0) + 0x208, g_1008CF44.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x1DC, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1E0, (s32)arg0->field_0x1E0.get() | 1);
    gabi::store<s32>(gabi::ea(arg0) + 0x204, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1D8, 0);
    gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 8, 0x1008CFF4, 0, 0, 0);
    gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 0x100, 0x1008CFF4, 0, 0, 0);
    arg0->field_0x201 = (s8)((s8)0);
}

VERIFY(0x026016B4, func_026016B4);
