#include "paintsplash.h"


struct ObjA {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};
PAINTSPLASH_OFFSET(ObjA, mField0xC, 0xC);
static void assign_024531B0(u32 value, ObjA* obj)
{
    PAINTSPLASH_FUNC(0x024531B0, void, value, obj);
    if (obj != nullptr) {
        obj->mField0xC = 0x1001634C;
        gabi::call<void>(0x02114DE8, obj);
        u32 result = gabi::call<u32>(0x02114EEC, obj);
        *gabi::at<be<u32>>(result) = value;
    }
}

VERIFY(0x024531B0, assign_024531B0);
