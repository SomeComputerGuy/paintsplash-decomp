#include "paintsplash.h"

struct GlobalHolder0253A344 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(GlobalHolder0253A344, mField0x14, 0x14);

static void storeToGlobalHolderAndCall0253A344()
{
    PAINTSPLASH_FUNC(0x0253A344, void);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalHolder0253A344>(holder)->mField0x14 = 1u;
    gabi::call<void>(0x022B6740, gabi::load<u32>(0x100B5EECu));
}

VERIFY(0x0253A344, storeToGlobalHolderAndCall0253A344);
