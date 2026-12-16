#include "paintsplash.h"

struct TrackMethod02700A44 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct TrackFrame02700A44 {
    u8 _pad0x8[8];
    TrackMethod02700A44 mMethod;
};

PAINTSPLASH_OFFSET(TrackFrame02700A44, mMethod, 0x8);

enum : u32 { kTrackMethodAddr02700A44 = 0x100ABBA8u };
static_assert(kTrackMethodAddr02700A44 == 0x100ABBA8u);

static void resetTrackOption02700A44(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02700A44, void, first, second);
    gabi::FrameLocal<TrackFrame02700A44> frame(offsetof(TrackFrame02700A44, mMethod));
    TrackMethod02700A44* method = &frame->mMethod;
    gabi::store<u64>(gabi::ea(method), gabi::load<u64>(kTrackMethodAddr02700A44));
    gabi::call<void>(0x027050CC, first, second, method, 0xFFFFFFFFu);
}

VERIFY(0x02700A44, resetTrackOption02700A44);
