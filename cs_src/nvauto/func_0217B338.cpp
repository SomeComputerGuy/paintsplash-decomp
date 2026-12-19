#include "paintsplash.h"
#include "Class_0217B47C.h"
#include "g_globals.h"

static void func_0217B338(Class_0217B47C* arg0)
{
    PAINTSPLASH_FUNC(0x0217B338, void, arg0);
    f32 temp_f0;

    if ((s32)arg0->mFlag0x1.get() == 0) {
        gabi::call<void>(0x0217B0F0, gabi::ea(arg0));
        temp_f0 = g_1001D1C0.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x248, 0); gabi::store<f32>(gabi::ea(arg0) + 0x244, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x254, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x240, temp_f0); gabi::store<s8>(gabi::ea(arg0) + 0x24C, (s8)0); gabi::store<f32>(gabi::ea(arg0) + 0x250, temp_f0);
    }
}

VERIFY(0x0217B338, func_0217B338);
