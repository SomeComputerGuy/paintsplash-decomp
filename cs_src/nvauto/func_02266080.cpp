#include "paintsplash.h"
#include "Class_022EC324.h"
#include "g_globals.h"

static void func_02266080(Class_022EC324* arg0)
{
    PAINTSPLASH_FUNC(0x02266080, void, arg0);
    if (!((s32)arg0->field_0x4EC.get() & 0x08000000)) {
        arg0->field_0x4EC = (s32)((s32)arg0->field_0x4EC.get() | 0x02000000);
        gabi::call<s32>(0x02265F6C, gabi::ea(arg0), 0);
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0xC4), gabi::ea(arg0), 1);
        gabi::call<s32>(0x023E0140, (s32)g_100B5EE8.get(), gabi::call<s32>(0x022613F0, gabi::ea(arg0)), gabi::ea(arg0));
    }
}

VERIFY(0x02266080, func_02266080);
