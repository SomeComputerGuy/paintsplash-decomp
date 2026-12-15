#include "paintsplash.h"
PAINTSPLASH_OPAQUE(Self025AB450);
struct Pair025AB450 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};
struct FloatHolder025AB450 {
    be<f32> mValue;
};
static f32 getOrCallFallback_025AB450(Self025AB450* self)
{
    PAINTSPLASH_FUNC(0x025AB450, f32, self);
    auto* pair = gabi::at<Pair025AB450>(gabi::ea(self) + 0x80u);
    u32 result = gabi::call<u32>(0x02414A40, pair);
    if (result == 0)
        return gabi::at<FloatHolder025AB450>((0x10087890u & ~3u))->mValue.get();
    return gabi::call<f32>(0x025DAF10, result);
}
VERIFY(0x025AB450, getOrCallFallback_025AB450);
