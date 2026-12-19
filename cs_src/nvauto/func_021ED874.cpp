#include "paintsplash.h"
#include "Class_021ED858.h"
#include "g_globals.h"

static f32 func_021ED874(Class_021ED858* arg0)
{
    PAINTSPLASH_FUNC(0x021ED874, f32, arg0);
    if ((s32)arg0->field_0x4.get() != 2) {
        return g_10022320.get();
    }
    return gabi::fmuls_ppc((f32)(f64)(s32)arg0->field_0x8.get(), g_10022330.get());
}

VERIFY(0x021ED874, func_021ED874);
