#include "paintsplash.h"

struct StackObj0226201C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0xC];
};
static u32 registerWithProc_0226201C(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x0226201C, u32, self, value);
    gabi::Local<StackObj0226201C> local;
    local->mField0x0 = 0x1002A568u; local->mField0x4 = 0x1002A6D8u; local->mField0x8 = value;
    return gabi::call<u32>(0x02261E74, self, local.get(), 1u);
}
VERIFY(0x0226201C, registerWithProc_0226201C);
