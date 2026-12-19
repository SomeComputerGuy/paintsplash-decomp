#include "paintsplash.h"
#include "Class_0262C1F8.h"
#include "g_globals.h"

struct Stack8_026300E0 {
    u8 mBytes[0x4];
};

static void func_026300E0(Class_0262C1F8* arg0)
{
    PAINTSPLASH_FUNC(0x026300E0, void, arg0);
    gabi::Local<Stack8_026300E0> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), (s32)arg0->field_0x8.get(), 0));
    gabi::call<s32>(0x0241869C, gabi::ea(arg0) + 0x1C, (s32)gabi::ea(sp8.get()));
    arg0->field_0x18 = 0;
}

VERIFY(0x026300E0, func_026300E0);
