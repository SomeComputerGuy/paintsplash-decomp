#include "paintsplash.h"

struct Values02267178 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Inner02267178 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Source02267178 {
    u8 _pad0x960[0x960];
    gptr<Inner02267178> mField0x960;
};

PAINTSPLASH_OFFSET(Values02267178, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Values02267178, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Values02267178, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Values02267178, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Inner02267178, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source02267178, mField0x960, 0x960);

static void copyValuesFromSource_02267178(Values02267178* dest, Source02267178* source)
{
    PAINTSPLASH_FUNC(0x02267178, void, dest, source);
    Inner02267178* inner = source->mField0x960.get();
    gabi::FrameLocal<Values02267178> local(8u);
    Values02267178* result = gabi::call<Values02267178*>(0x0226D550, local.get(), inner->mField0x4.get());
    dest->mField0x0 = result->mField0x0.get();
    dest->mField0x4 = result->mField0x4.get();
    dest->mField0x8 = result->mField0x8.get();
    dest->mField0xC = result->mField0xC.get();
}

VERIFY(0x02267178, copyValuesFromSource_02267178);
