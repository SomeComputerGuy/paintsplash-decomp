#include "paintsplash.h"


struct ObjA {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};
PAINTSPLASH_OFFSET(ObjA, mField0xC, 0xC);
static void assign_024533DC(u32 value, ObjA* obj)
{
    PAINTSPLASH_FUNC(0x024533DC, void, value, obj);
    if (obj != nullptr) {
        obj->mField0xC = 0x1001634C;
        gabi::call<void>(0x02114DE8, obj);
        u32 result = gabi::call<u32>(0x021155A8, obj);
        *gabi::at<be<u8>>(result) = (u8)value;
    }
}

VERIFY(0x024533DC, assign_024533DC);
