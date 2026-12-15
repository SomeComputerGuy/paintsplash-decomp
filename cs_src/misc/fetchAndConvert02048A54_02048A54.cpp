#include "paintsplash.h"

struct Source02048A54 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

struct Target02048A54 {
    be<u32> mField0x0;
};

struct Inner02048A54 {
    u8 _opaque;
};

struct Local02048A54 {
    be<u32> mValue;
    Inner02048A54 mInner;
    u8 _pad0x5[3];
    be<u32> mField0x8;
    u8 _pad0xC[0xC];
};

PAINTSPLASH_OFFSET(Source02048A54, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Local02048A54, mInner, 0x4);
PAINTSPLASH_OFFSET(Local02048A54, mField0x8, 0x8);
PAINTSPLASH_SIZE(Local02048A54, 0x18);

static void fetchAndConvert02048A54(u32 unusedArgR3, Source02048A54* source, Target02048A54* target)
{
    PAINTSPLASH_FUNC(0x02048A54, void, unusedArgR3, source, target);
    gabi::FrameLocal<Local02048A54> local(offsetof(Local02048A54, mField0x8));
    local->mValue = source->mField0x24;
    gabi::call<void>(0x020FB8E0, &local->mInner, source);
    target->mField0x0 = local->mValue;
    gabi::call<void>(0x020FBD80, gabi::at<Target02048A54>(gabi::ea(target) + 4u), &local->mInner);
    gabi::call<void>(0x020FBA7C, &local->mInner, 2u);
}

VERIFY(0x02048A54, fetchAndConvert02048A54);
