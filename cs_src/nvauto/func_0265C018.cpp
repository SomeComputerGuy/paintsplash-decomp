#include "paintsplash.h"
#include "Class_0265CBE0.h"
#include "g_globals.h"

static void func_0265C018(Class_0265CBE0* arg0)
{
    PAINTSPLASH_FUNC(0x0265C018, void, arg0);
    gabi::call<s32>(0x023DE614, (s32)g_100B5EE8.get(), gabi::load<s32>(arg0->field_0x8.get() + 4));
    gabi::store<s32>(gabi::load<s32>(0x48B450 + (s32)g_100B5EE8.get()) + 0x10, 0x40);
    gabi::call<s32>(0x02676054, (s32)arg0->field_0x8.get());
    gabi::call<s32>(0x02662460, (s32)arg0->field_0x14.get(), (s32)arg0->field_0x20.get());
    if ((s32)arg0->field_0x58.get() == 0) {
        gabi::call<s32>(0x0264E760, (s32)arg0->field_0x4C.get(), 1);
    }
    gabi::call<s32>(0x0265BCD8, gabi::ea(arg0));
    gabi::call<s32>(0x02671BC0, (s32)arg0->field_0x34.get());
    gabi::call<s32>(0x02671DA4, (s32)arg0->field_0x34.get());
    gabi::call<s32>(0x0265BF34, gabi::ea(arg0));
    gabi::call<s32>(0x0264DA74, (s32)arg0->field_0x30.get());
    gabi::call<s32>(0x025A337C);
    gabi::call<s32>(0x025A36EC, 0x10094EE4);
}

VERIFY(0x0265C018, func_0265C018);
