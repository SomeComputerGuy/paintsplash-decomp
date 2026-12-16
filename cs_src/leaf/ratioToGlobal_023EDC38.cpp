#include "paintsplash.h"
struct Obj023EDC38 { u8 _p0[0x10]; be<f32> m10; };
PAINTSPLASH_OFFSET(Obj023EDC38, m10, 0x10);
static f32 ratioToGlobal_023EDC38(Obj023EDC38* self)
{
    PAINTSPLASH_FUNC(0x023EDC38, f32, self);
    u32 bits = *gabi::at<be<u32>>(0x100B5958u);
    u64 wide = (0x43300000ull << 32) | (u64)(bits ^ 0x80000000u);
    f64 value;
    __builtin_memcpy(&value, &wide, 8);
    f64 glob = *gabi::at<be<f64>>(0x10043330u);
    f32 denom = (f32)(value - glob);
    return gabi::fdivs_ppc(self->m10.get(), denom);
}
VERIFY(0x023EDC38, ratioToGlobal_023EDC38);
