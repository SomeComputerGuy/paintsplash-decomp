#include "paintsplash.h"

struct Indexed0255C854 {
    u8 _pad0x9A8[0x9A8];
    be<s32> mIndex0x9A8;
};

struct Global0255C854 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Indexed0255C854, mIndex0x9A8, 0x9A8);
PAINTSPLASH_OFFSET(Global0255C854, mField0x14, 0x14);

static u32 dispatchByIndex_0255C854(u32 input, u32 argument)
{
    PAINTSPLASH_FUNC(0x0255C854, u32, input, argument);
    u32 object = gabi::call<u32>(0x0226DBCC, input);
    s32 index = gabi::at<Indexed0255C854>(object)->mIndex0x9A8;
    if (index != -1) {
        gabi::call<void>(0x02222754, gabi::load<u32>(0x100B5F58u), (u32)index, argument);
    }
    u32 global = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Global0255C854>(global)->mField0x14 = 1;
    return global;
}

VERIFY(0x0255C854, dispatchByIndex_0255C854);
