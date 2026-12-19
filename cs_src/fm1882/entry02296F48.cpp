#include "paintsplash.h"
#include "g_globals.h"
#include "Class_02296F48.h"
#include "g_globals.h"

static u32 decomp02296F48(Class_02296F48* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02296F48, u32, self, arg4);
    if (self == nullptr)
        return 0;
    if (self->field_0xB5 != 0) {
        f32 value = gabi::call<f32>(0x02296A40);
        if (value == g_1002B68C.get()) {
            f32 a = g_1002B7F8.get(), b = g_1002B7FC.get(), c = g_100B49FC.get();
            gabi::store<f32>(0x1012621Cu, gabi::fmsubs(c, a, b));
        }
    }
    gabi::call<u32>(0x02296F34, gabi::ea(self) + 0xB8, 2u);
    u32 obj = gabi::load<u32>(gabi::ea(self) + 0xB0);
    if (obj != 0) {
        u32 vtable = gabi::load<u32>(obj);
        u32 fn = gabi::load<u32>(vtable + 0xC);
        gabi::call_ptr<void>(fn, obj, 3u);
    }
    u32 result = gabi::call<u32>(0x02294F1C, self, 2u);
    if ((arg4 & 1u) != 0)
        result = gabi::call<u32>(0x0241406C, self);
    return result;
}

VERIFY(0x02296F48, decomp02296F48);
