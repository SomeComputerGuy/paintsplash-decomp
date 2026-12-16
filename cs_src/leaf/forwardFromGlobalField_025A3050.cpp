#include "paintsplash.h"

struct GlobalHolder025A3050 {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

PAINTSPLASH_OFFSET(GlobalHolder025A3050, mField0x378, 0x378);

static u32 forwardFromGlobalField_025A3050(f32 arg1)
{
    PAINTSPLASH_FUNC(0x025A3050, u32, arg1);
    u32 target = gabi::at<GlobalHolder025A3050>(gabi::at<be<u32>>(0x100B5F2Cu)[0].get())->mField0x378.get();
    return gabi::call<u32>(0x025BBE7C, target, arg1);
}

VERIFY(0x025A3050, forwardFromGlobalField_025A3050);
