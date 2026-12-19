#include "paintsplash.h"
#include "Class_02321ABC.h"
#include "g_globals.h"

static f32 compute02321ABC(Class_02321ABC* self)
{
    PAINTSPLASH_FUNC(0x02321ABC, f32, self);
    if (gabi::call<u32>(0x0231B0D4, self) == 0u) {
        return g_1003773C.get();
    }
    u32 ptr = gabi::call<u32>(0x0220B890);
    f32 result = (f32)((4503599627370496.0 + 2147483648.0 + (f64)(s32)gabi::load<u32>(ptr)) - g_100377C0.get());
    result = gabi::fsubs_ppc(result, self->field_0xCD8.get());
    return gabi::fdivs_ppc(result, g_100378B8.get());
}

VERIFY(0x02321ABC, compute02321ABC);
