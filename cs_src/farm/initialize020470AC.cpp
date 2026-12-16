#include "paintsplash.h"

struct Source020470AC {
    u8 _pad0xC0[0xC0];
    be<u32> mField0xC0;
};

struct Destination020470AC {
    be<u32> mField0x0;
};

struct Local020470AC {
    static constexpr u32 kOffset = 8;
    be<u32> mSaved0x0;
    be<u32> mObject0x4[4];
};

PAINTSPLASH_OFFSET(Source020470AC, mField0xC0, 0xC0);
PAINTSPLASH_SIZE(Source020470AC, 0xC4);
PAINTSPLASH_SIZE(Destination020470AC, 0x04);
PAINTSPLASH_OFFSET(Local020470AC, mObject0x4, 0x04);
PAINTSPLASH_SIZE(Local020470AC, 0x14);

static void initialize020470AC(u32 unused, Source020470AC* source, Destination020470AC* destination)
{
    PAINTSPLASH_FUNC(0x020470AC, void, unused, source, destination);
    gabi::FrameLocal<Local020470AC> local(Local020470AC::kOffset);
    local->mSaved0x0 = source->mField0xC0.get(); u8* object = gabi::at<u8>(gabi::ea(&local->mObject0x4));
    gabi::call<void>(0x020FB8E0, object, gabi::at<u8>(gabi::ea(source) + 0x2Cu));
    destination->mField0x0 = local->mSaved0x0.get();
    gabi::call<void>(0x020FBD80, gabi::at<u8>(gabi::ea(destination) + 4u), object);
    gabi::call<void>(0x020FBA7C, object, 2u);
}

VERIFY(0x020470AC, initialize020470AC);
