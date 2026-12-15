#include "paintsplash.h"

struct GlobalTarget024F64AC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalTarget024F64AC, mField0x14, 0x14);

static void call02136BD0ThenSetGlobalField0x14_024F64AC(u32 firstArgument, u32 secondArgument, u32 thirdArgument)
{
    PAINTSPLASH_FUNC(0x024F64AC, void, firstArgument, secondArgument, thirdArgument);
    gabi::call<u32>(0x02136BD0, firstArgument, secondArgument, thirdArgument);
    u32 instance = *gabi::at<be<u32>>(0x100B5F3Cu);
    gabi::at<GlobalTarget024F64AC>(gabi::call<u32>(0x0211CF98, instance))->mField0x14 = 1u;
}

VERIFY(0x024F64AC, call02136BD0ThenSetGlobalField0x14_024F64AC);
