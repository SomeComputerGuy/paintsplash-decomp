#include "paintsplash.h"

struct Obj0211D010 {
    be<u32> mField0x0;
};

static u32 maybeCallAgain_0211D010(Obj0211D010* arg1, Obj0211D010* arg2)
{
    PAINTSPLASH_FUNC(0x0211D010, u32, arg1, arg2);
    u32 result = gabi::call<u32>(0x02414A40, arg2);
    if (*gabi::at<be<s32>>(result + 0x10) == 1) {
        u32 second = gabi::call<u32>(0x02414A40, arg2);
        return gabi::call<u32>(0x02116B84, arg1, second, 0u);
    }
    return result;
}

VERIFY(0x0211D010, maybeCallAgain_0211D010);
