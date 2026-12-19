#include "paintsplash.h"
#include "Class_026760BC.h"
#include "g_globals.h"

static void func_026760BC(Class_026760BC* arg0)
{
    PAINTSPLASH_FUNC(0x026760BC, void, arg0);
    gabi::store<s32>(arg0->field_0x0.get() + 0x180, 0);
    gabi::call<s32>(0x023854BC, (s32)g_100B5EC8.get(), (s32)arg0->field_0x0.get());
    gabi::call<s32>(0x02385428, (s32)g_100B5EC8.get(), (s32)arg0->field_0x4.get());
    gabi::store<s32>(arg0->field_0x8.get() + 0x180, 0);
    gabi::call<s32>(0x023854BC, (s32)g_100B5EC8.get(), (s32)arg0->field_0x8.get());
    gabi::call<s32>(0x02385428, (s32)g_100B5EC8.get(), (s32)arg0->field_0xC.get());
}

VERIFY(0x026760BC, func_026760BC);
