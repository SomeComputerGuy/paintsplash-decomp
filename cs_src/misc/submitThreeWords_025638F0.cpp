#include "paintsplash.h"
#include "g_globals.h"

struct ThreeWords025638F0 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
};

static void submitThreeWords_025638F0(ThreeWords025638F0* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x025638F0, void, self, second, third);
    gabi::Local<ThreeWords025638F0> local;
    local.get()->mFirst = gabi::load<u32>(gabi::ea(self)),
    local.get()->mSecond = gabi::load<u32>(gabi::ea(self) + 4u),
    local.get()->mThird = gabi::load<u32>(gabi::ea(self) + 8u),
    gabi::call<void>(0x022E12D0, local.get(), second, third, 0u),
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
}

VERIFY(0x025638F0, submitThreeWords_025638F0);
