#include "paintsplash.h"
#include "Class_021A2AC8.h"
#include "g_globals.h"

static void func_021A2AC8(Class_021A2AC8* arg0)
{
    PAINTSPLASH_FUNC(0x021A2AC8, void, arg0);
    gabi::call<s32>(0x02631A74, gabi::ea(arg0) + 0x270);
    arg0->field_0x350 = (s32)((s32)arg0->field_0x350.get() | 3);
    gabi::call<s32>(0x021A1E08, gabi::ea(arg0));
    gabi::store<s8>(gabi::load<u32>(arg0->field_0x260.get() + 0x178) + 0x1D, (s8)1);
    gabi::store<s8>(gabi::load<u32>(arg0->field_0x268.get() + 0x178) + 0x1D, (s8)1);
    gabi::store<s32>(gabi::ea(arg0) + 0x1018, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1020, -1);
    gabi::store<s8>(gabi::ea(arg0) + 0x101C, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x1039, (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1028, gabi::load<s32>(g_100B5F54.get() + 0xFC));
    gabi::store<s32>(gabi::ea(arg0) + 0x102C, 0);
    gabi::store<f32>(0x100B3E4Cu, gabi::load<f32>(gabi::call<s32>(0x021EC81C) + 0x40));
}

VERIFY(0x021A2AC8, func_021A2AC8);
