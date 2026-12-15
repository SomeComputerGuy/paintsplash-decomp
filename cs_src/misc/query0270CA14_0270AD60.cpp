#include "paintsplash.h"

struct Obj0270AD60 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj0270AD60, mField0x0, 0x0);

static u32 query0270CA14_0270AD60(u32 object)
{
    PAINTSPLASH_FUNC(0x0270AD60, u32, object);
    u32 result = gabi::call<u32>(0x0270CA14, object + 8u);
    if (result == 0) {
        gabi::at<Obj0270AD60>(object)->mField0x0 = 0xFFFFFFFFu;
        return 0;
    }
    return result;
}

VERIFY(0x0270AD60, query0270CA14_0270AD60);
