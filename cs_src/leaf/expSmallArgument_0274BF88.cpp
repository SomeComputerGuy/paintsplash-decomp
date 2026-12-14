#include "paintsplash.h"

static f64 expSmallArgument_0274BF88(f64 value)
{
    PAINTSPLASH_FUNC(0x0274BF88, f64, value);
    f64 magnitude = std::fabs(value);
    if (magnitude > gabi::load<f64>(0x100002E8u)) return gabi::tail_ptr<f64>(0x0274D4D4, 1u, magnitude);
    return gabi::load<f64>(0x100002F0u);
}

VERIFY(0x0274BF88, expSmallArgument_0274BF88);
