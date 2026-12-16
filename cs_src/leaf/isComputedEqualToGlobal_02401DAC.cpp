#include "paintsplash.h"

struct GlobalFloat02401DAC {
    be<f32> mValue;
};

static u32 isComputedEqualToGlobal_02401DAC(u32 object)
{
    PAINTSPLASH_FUNC(0x02401DAC, u32, object);
    f32 result = gabi::call<f32>(0x024006C0u, object + 0x4E0u); f32 limit = gabi::at<GlobalFloat02401DAC>(0x10043614u)->mValue.get();
    return (result == limit) ? 1u : 0u;
}

VERIFY(0x02401DAC, isComputedEqualToGlobal_02401DAC);
