#include "paintsplash.h"
#include "Class_023C348C.h"
#include "g_globals.h"

static f32 convertFieldFnResult_023C36C4(Class_023C348C* self)
{
    PAINTSPLASH_FUNC(0x023C36C4, f32, self);
    u32 object = self->field_0x4C.get();
    u32 fn = gabi::load<u32>(gabi::load<u32>(object + 4u) + 0xACu);
    u32 result = gabi::call_ptr<u32>(fn, object);
    u64 bits = 0x4330000000000000ull | (u64)(result ^ 0x80000000u);
    f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted));
    f64 difference = gabi::fsub_ppc(converted, g_10040878.get());
    return gabi::f32_from_fpr(difference);
}

VERIFY(0x023C36C4, convertFieldFnResult_023C36C4);
