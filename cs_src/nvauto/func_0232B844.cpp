#include "paintsplash.h"
#include "Class_02330838.h"
#include "g_globals.h"

static void func_0232B844(Class_02330838* arg0)
{
    PAINTSPLASH_FUNC(0x0232B844, void, arg0);
    gabi::call<s32>(0x02326FB8, gabi::ea(arg0));
    gabi::call<s32>(0x0232AA54, gabi::ea(arg0));
    gabi::call<s32>(0x0232B570, gabi::ea(arg0));
    gabi::call<s32>(0x0232AABC, gabi::ea(arg0));
    gabi::call<s32>(0x0232B670, gabi::ea(arg0));
    if (gabi::call<s32>(0x02263F38, gabi::ea(arg0), 0x10038204) != 0 && !(arg0->field_0xB6C.get() < g_10038200.get())) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), 0x10038214, 0, 0);
    }
}

VERIFY(0x0232B844, func_0232B844);
