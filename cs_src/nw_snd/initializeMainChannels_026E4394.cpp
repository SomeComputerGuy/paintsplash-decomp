#include "paintsplash.h"

static u32 volumeToAx026E4394(f32 value)
{
    return gabi::call<u32>(0x026E4350, value);
}

static void initializeMainChannels_026E4394(u32 ignored, u32 destination, u32 levels, u32 surround)
{
    PAINTSPLASH_FUNC(0x026E4394, void, ignored, destination, levels, surround);
    if (surround != 0) {
        for (u32 bus = 0; bus < 4; ++bus) {
            for (u32 channel = 2; channel < 6; ++channel) {
                u32 value = volumeToAx026E4394(gabi::load<f32>(levels + bus * 0x18u + channel * 4u));
                gabi::store<u16>(destination + channel * 0x10u + bus * 4u, (u16)value);
                gabi::store<u16>(destination + channel * 0x10u + bus * 4u + 2u, 0);
            }
        }
    } else {
        for (u32 channel = 2; channel < 6; ++channel) {
            gabi::call<void>(0xC0004898, destination + channel * 0x10u, 0u, 0x10u);
        }
    }
    for (u32 bus = 0; bus < 4; ++bus) {
        for (u32 channel = 0; channel < 2; ++channel) {
            u32 value = volumeToAx026E4394(gabi::load<f32>(levels + bus * 0x18u + channel * 4u));
            gabi::store<u16>(destination + channel * 0x10u + bus * 4u, (u16)value);
            gabi::store<u16>(destination + channel * 0x10u + bus * 4u + 2u, 0);
        }
    }
}

VERIFY(0x026E4394, initializeMainChannels_026E4394);
