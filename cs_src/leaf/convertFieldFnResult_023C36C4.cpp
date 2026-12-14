#include "paintsplash.h"

struct Object023C36C4 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Object023C36C4, mField0x4C, 0x4C);

static f32 convertFieldFnResult_023C36C4(Object023C36C4* self)
{
    PAINTSPLASH_FUNC(0x023C36C4, f32, self);
    u32 object = self->mField0x4C.get();
    u32 fn = gabi::load<u32>(gabi::load<u32>(object + 4u) + 0xACu);
    u32 result = gabi::call_ptr<u32>(fn, object);
    u64 bits = 0x4330000000000000ull | (u64)(result ^ 0x80000000u);
    f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted));
    f64 difference = gabi::fsub_ppc(converted, gabi::load<f64>(0x10040878u));
    return gabi::f32_from_fpr(difference);
}

VERIFY(0x023C36C4, convertFieldFnResult_023C36C4);
