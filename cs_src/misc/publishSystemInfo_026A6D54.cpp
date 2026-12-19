#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct Info026A6D54 {
    be<u32> mField0x0;
};

static void publishSystemInfo_026A6D54()
{
    PAINTSPLASH_FUNC(0x026A6D54, void);
    gabi::store<f32>(0x101696A0u, g_1009EE0C.get());
    Info026A6D54* info = gabi::call<Info026A6D54*>(0xC0004690);
    u32 value = info->mField0x0.get();
    gabi::store<u32>(0x10169690u, 0u); gabi::store<u32>(0x10169694u, ((value << 30) | (value >> 2)) & 0x3FFFFFFFu);
    gabi::call<void>(0x026A3D90, 0x10169698u);
    gabi::store<u32>(0x101696A4u, 0u); gabi::store<u32>(0x101696A8u, 0u);
}

VERIFY(0x026A6D54, publishSystemInfo_026A6D54);
