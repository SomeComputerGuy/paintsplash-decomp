#include "paintsplash.h"
#include "g_globals.h"

struct PlaybackVoice026E9748 {
    u8 _pad[0x4D0];
};

PAINTSPLASH_SIZE(PlaybackVoice026E9748, 0x4D0);

static void initializePlaybackVoice_026E9748(PlaybackVoice026E9748* selfObject, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x026E9748, void, selfObject, argument4, argument5);
    u32 self;
    f32 common, other;
    (self = gabi::ea(selfObject), common = g_100AA5C4.get(), other = 0.0f);
    gabi::store<u32>(self + 0x370u, argument5);
    gabi::store<u32>(self + 0x36Cu, argument4);
    gabi::store<u8>(self + 0x377u, 0);
    gabi::store<f32>(self + 0x39Cu, other);
    gabi::store<f32>(self + 0x388u, common);
    gabi::store<f32>(self + 0x38Cu, common);
    gabi::store<f32>(self + 0x398u, common);
    gabi::store<f32>(self + 0x3A8u, common);
    gabi::store<f32>(self + 0x3E8u, other);
    gabi::store<u8>(self + 0x383u, 0);
    gabi::store<u8>(self + 0x384u, 0);
    gabi::store<u8>(self + 0x382u, 0);
    gabi::store<u8>(self + 0x375u, 0);
    gabi::store<u16>(self + 0x380u, 0);
    gabi::store<u32>(self + 0x37Cu, 0u);
    gabi::store<u8>(self + 0x378u, 0);
    gabi::store<u8>(self + 0x376u, 0);
    gabi::store<u32>(self + 0x3ACu, 0u);
    gabi::store<u32>(self + 0x394u, 0u);
    gabi::store<f32>(self + 0x3E4u, other);
    gabi::store<f32>(self + 0x3E0u, other);
    gabi::store<u32>(self + 0x390u, 0u);
    gabi::store<f32>(self + 0x3ECu, other);
    gabi::store<f32>(self + 0x3F0u, other);
    gabi::store<f32>(self + 0x3F4u, other);
    for (u32 block = 0; block < 2; ++block) {
        u32 base = self + 0x3F8u + 0x50u * block;
        gabi::store<f32>(base, common);
        gabi::store<f32>(base + 0x40u, other);
        gabi::store<u32>(base + 4u, 0u);
        gabi::store<f32>(base + 0x38u, other);
        gabi::store<f32>(base + 0x3Cu, other);
        gabi::store<f32>(base + 0x44u, other);
        gabi::store<f32>(base + 0x48u, other);
        gabi::store<f32>(base + 0x4Cu, other);
    }
    for (u32 i = 0; i < 4; ++i) {
        u32 base = self + 0x498u + 0xCu * i;
        gabi::store<f32>(base, common);
        gabi::store<f32>(base + 4u, other);
        gabi::store<f32>(base + 8u, other);
    }
}

VERIFY(0x026E9748, initializePlaybackVoice_026E9748);
