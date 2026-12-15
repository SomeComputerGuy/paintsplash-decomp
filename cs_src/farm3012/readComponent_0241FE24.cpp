#include "paintsplash.h"

struct Local0241FE24 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};
struct Object0241FE24 { u8 _opaque; };
static u32 readComponent_0241FE24(Object0241FE24* self, u32 unused, f32* out)
{
    PAINTSPLASH_FUNC(0x0241FE24, u32, self, unused, out);
    gabi::Local<Local0241FE24> local;
    u32 result = gabi::call<u32>(0x02631CDC, local.get(), gabi::ea(self) + 0x2C8u, 0x100458D4u);
    gabi::store<f32>(gabi::ea(out), local->mField0x4);
    return result;
}
VERIFY(0x0241FE24, readComponent_0241FE24);
