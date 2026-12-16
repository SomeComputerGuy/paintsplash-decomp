#include "paintsplash.h"


struct Holder02588100 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Copy02588100 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder02588100, mField0x14, 0x14);

static u32 copyAndCallGlobal_02588100(Copy02588100* source)
{
    PAINTSPLASH_FUNC(0x02588100, u32, source);
    gabi::Local<Copy02588100> local;
    local->mField0x0 = source->mField0x0, local->mField0x4 = source->mField0x4, local->mField0x8 = source->mField0x8, local->mField0xC = source->mField0xC;
    Holder02588100* holder;
    u32 result;
    result = gabi::call<u32>(0x025E6070, gabi::at<void>(gabi::load<u32>(0x100B5F7Cu)), local.get()), holder = gabi::call<Holder02588100*>(0x0211CF98, gabi::at<Holder02588100>(gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1;
    return result;
}

VERIFY(0x02588100, copyAndCallGlobal_02588100);
