#include "paintsplash.h"

struct Local024314F4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};
struct Object024314F4 { u8 _opaque; };
static u32 readComponent_024314F4(Object024314F4* self, u32 unused, f32* out)
{
    PAINTSPLASH_FUNC(0x024314F4, u32, self, unused, out);
    gabi::Local<Local024314F4> local;
    u32 result = gabi::call<u32>(0x02631CDC, local.get(), gabi::ea(self) + 0x2D0u, 0x10046BBCu);
    gabi::store<f32>(gabi::ea(out), local->mField0x4);
    return result;
}
VERIFY(0x024314F4, readComponent_024314F4);
