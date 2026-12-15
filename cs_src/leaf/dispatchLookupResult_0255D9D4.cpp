#include "paintsplash.h"

struct MutexInstance0255D9D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance0255D9D4, mField0x14, 0x14);

static u32 dispatchLookupResult_0255D9D4(void* first, void* second)
{
    PAINTSPLASH_FUNC(0x0255D9D4, u32, first, second);
    u32 result = gabi::call<u32>(0x0255D9C8, first, second);
    if (result != 0xFFFFFFFFu) {
        gabi::call<u32>(0x0222333C, gabi::load<u32>(0x100B5F58u), result);
    }
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance0255D9D4>(instance)->mField0x14 = 1;
    return instance;
}

VERIFY(0x0255D9D4, dispatchLookupResult_0255D9D4);
