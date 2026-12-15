#include "paintsplash.h"

struct Src02287744 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};
struct Object02287744 { u8 _opaque; };
struct Local02287744 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};
static bool copyAndCall_02287744(Object02287744* self, Src02287744* src)
{
    PAINTSPLASH_FUNC(0x02287744, bool, self, src);
    gabi::Local<Local02287744> local;
    local->mField0x0 = src->mField0x0; local->mField0x4 = src->mField0x4; local->mField0x8 = src->mField0x8;
    return gabi::call<bool>(0x021E0838, self, gabi::ea(self) + 0xCu, local.get(), gabi::ea(src) + 0xCu);
}
VERIFY(0x02287744, copyAndCall_02287744);
