#include "paintsplash.h"


static f32 log10fWrapper_0274CDF0(f32 value)
{
    PAINTSPLASH_FUNC(0x0274CDF0, f32, value);
    gabi::call<void>(0x0274E550);
    u32 sda = gabi::cpu->r[2];
    f32 out;
    if (value > gabi::load<f32>(sda + 0xFFFF89F8u)) {
        f32 result = gabi::call<f32>(0x0274CE30, value);
        out = gabi::fmuls_ppc(result, gabi::load<f32>(sda + 0xFFFF89FCu));
        return gabi::tail_ptr<f32>(0x0274E55C, out);
    }
    if (value == gabi::load<f32>(sda + 0xFFFF89F8u))
        gabi::call<void>(0xC0004818, 0x22u);
    else
        gabi::call<void>(0xC0004818, 0x21u);
    out = gabi::load<f32>(sda + 0xFFFF8A00u);
    return gabi::tail_ptr<f32>(0x0274E55C, out);
}
VERIFY(0x0274CDF0, log10fWrapper_0274CDF0);
