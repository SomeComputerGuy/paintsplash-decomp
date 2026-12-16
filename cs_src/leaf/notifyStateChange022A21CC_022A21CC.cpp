#include "paintsplash.h"

struct FlagObject022A21CC {
    be<u8> mActive0x0;
};

PAINTSPLASH_OFFSET(FlagObject022A21CC, mActive0x0, 0x0);

static void notifyStateChange022A21CC(FlagObject022A21CC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022A21CC, void, self, argument);
    if (self->mActive0x0.get() != 0u) return; f32 stored = gabi::load<f32>(0x1002BD24u);
    gabi::store<u8>(gabi::ea(self) + 0u, 1u);
    u32 helperObject = gabi::call<u32>(0x0229D114);
    gabi::call<void>(0x0223E1F4, helperObject, 11u, gabi::load<f32>(0x1002BD40u), stored);
    u32 helperAgain = gabi::call<u32>(0x0229D114);
    u32 index = gabi::load<u32>(helperAgain + 0x19Cu);
    u32 entry = gabi::load<u32>(gabi::load<u32>(helperAgain + 0x180u) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu));
    if (gabi::load<u8>(entry + 0x1ECu) != 0u) {
        gabi::store<u8>(entry + 0x1ECu, 0u);
    }
    gabi::call<void>(0x0229D170, self, argument, stored);
}

VERIFY(0x022A21CC, notifyStateChange022A21CC);
