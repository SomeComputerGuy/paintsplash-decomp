#include "paintsplash.h"

static constexpr u32 kSingletonWordAddress = 0x100B5F3Cu;

struct Source0251A6D0 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Source0251A6D0, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Source0251A6D0, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Source0251A6D0, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Source0251A6D0, mField0x0C, 0x0C);

static u32 processSource0251A6D0(Source0251A6D0* source, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0251A6D0, u32, source, second, third);
    gabi::FrameLocal<Source0251A6D0> local(8u);
    u32 first;
    local->mField0x00 = source->mField0x00, local->mField0x04 = source->mField0x04, local->mField0x08 = source->mField0x08, local->mField0x0C = source->mField0x0C, first = gabi::call<u32>(0x0226DBCC, local.get());
    u32 converted = gabi::call<u32>(0x0225A598, first);
    u32 mid = gabi::call<u32>(0x0211E564, second);
    u32 result = gabi::call<u32>(0x021C7D20, converted, mid, third);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kSingletonWordAddress)) + 0x14u, 1u);
    return result;
}

VERIFY(0x0251A6D0, processSource0251A6D0);
