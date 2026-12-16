#include "paintsplash.h"

struct Node02296F48 {
    u8 _pad0x0[0xB0];
    be<u32> mField0xB0;
    u8 _pad0xB4[0x1];
    be<u8> mField0xB5;
};

PAINTSPLASH_OFFSET(Node02296F48, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Node02296F48, mField0xB5, 0xB5);

static u32 decomp02296F48(Node02296F48* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02296F48, u32, self, arg4);
    if (self == nullptr)
        return 0;
    if (self->mField0xB5 != 0) {
        f32 value = gabi::call<f32>(0x02296A40);
        if (value == gabi::load<f32>(0x1002B68C)) {
            f32 a = gabi::load<f32>(0x1002B7F8), b = gabi::load<f32>(0x1002B7FC), c = gabi::load<f32>(0x100B49FC);
            gabi::store<f32>(0x1012621C, gabi::fmsubs(c, a, b));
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
