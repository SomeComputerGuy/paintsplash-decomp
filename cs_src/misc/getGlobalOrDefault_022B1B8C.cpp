#include "paintsplash.h"

struct GlobalHolder022B1B8C {
    u8 _pad0xA0[0xA0];
    be<u32> mField0xA0;
};

PAINTSPLASH_OFFSET(GlobalHolder022B1B8C, mField0xA0, 0xA0);

static u32 getGlobalOrDefault022B1B8C()
{
    PAINTSPLASH_FUNC(0x022B1B8C, u32);
    return gabi::call<u32>(0x0232190C, gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0))) == 0
        ? (u32)gabi::at<GlobalHolder022B1B8C>(gabi::load<u32>(0x100B5F00))->mField0xA0 : 3u;
}

VERIFY(0x022B1B8C, getGlobalOrDefault022B1B8C);
