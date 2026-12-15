#include "paintsplash.h"

struct Src022876C0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};
struct Object022876C0 { u8 _opaque; };
struct Local022876C0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};
static bool copyAndCall_022876C0(Object022876C0* self, Src022876C0* src)
{
    PAINTSPLASH_FUNC(0x022876C0, bool, self, src);
    gabi::Local<Local022876C0> local;
    local->mField0x0 = src->mField0x0; local->mField0x4 = src->mField0x4; local->mField0x8 = src->mField0x8;
    return gabi::call<bool>(0x021E0838, self, gabi::ea(self) + 0xCu, local.get(), gabi::ea(src) + 0xCu);
}
VERIFY(0x022876C0, copyAndCall_022876C0);
