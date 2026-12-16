#include "paintsplash.h"

struct DispatchTarget02741088 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct DispatchTable02741088 {
    u8 _pad0x14[0x14];
    be<u32> mFunction0x14;
};

PAINTSPLASH_OFFSET(DispatchTarget02741088, mField0x4, 0x4);
PAINTSPLASH_OFFSET(DispatchTable02741088, mFunction0x14, 0x14);

static u32 dispatchAndTail02741088(u32 arg3)
{
    PAINTSPLASH_FUNC(0x02741088, u32, arg3);
    u32 entryR2 = (gabi::cpu->r[11] = gabi::cpu->r[1], gabi::cpu->r[2]);
    u32 resolved = gabi::call<u32>(0x0274E910, arg3);
    u32 table = gabi::at<DispatchTarget02741088>(resolved)->mField0x4;
    u32 function = gabi::at<DispatchTable02741088>(table)->mFunction0x14;
    u32 dispatched = gabi::call_ptr<u32>(function, resolved);
    return gabi::tail_ptr<u32>(0x0274E968, gabi::call<u32>(0x02741028, entryR2 - 0x720Au, dispatched));
}

VERIFY(0x02741088, dispatchAndTail02741088);
