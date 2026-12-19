#include "paintsplash.h"
#include "Class_022BFA98.h"
#include "g_globals.h"

static void func_022BFC60(Class_022BFA98* arg0)
{
    PAINTSPLASH_FUNC(0x022BFC60, void, arg0);
    if ((s32)gabi::load<u8>(g_100B5F40.get() + 0x36) == 0) {
        gabi::store<s32>(arg0->field_0x1C.get() + 0x180, 0);
        gabi::call<s32>(0x023854BC, (s32)g_100B5EC8.get(), (s32)arg0->field_0x1C.get());
        gabi::call<s32>(0x02385428, (s32)g_100B5EC8.get(), (s32)arg0->field_0x20.get());
    }
}

VERIFY(0x022BFC60, func_022BFC60);
