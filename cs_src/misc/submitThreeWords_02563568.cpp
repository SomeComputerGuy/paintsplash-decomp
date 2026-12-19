#include "paintsplash.h"
#include "g_globals.h"

struct ThreeWords02563568 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
};

static void submitThreeWords_02563568(ThreeWords02563568* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02563568, void, self, value);
    gabi::Local<ThreeWords02563568> local;
    local.get()->mFirst = gabi::load<u32>(gabi::ea(self)),
    local.get()->mSecond = gabi::load<u32>(gabi::ea(self) + 4u),
    local.get()->mThird = gabi::load<u32>(gabi::ea(self) + 8u),
    gabi::call<void>(0x022DFA28, local.get(), 0u, value),
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
}

VERIFY(0x02563568, submitThreeWords_02563568);
