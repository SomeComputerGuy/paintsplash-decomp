#include "paintsplash.h"
#include "Class_022A21CC.h"
#include "g_globals.h"

static void notifyStateChange022A21CC(Class_022A21CC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022A21CC, void, self, argument);
    if (self->mActive0x0.get() != 0u) return; f32 stored = g_1002BD24.get();
    gabi::store<u8>(gabi::ea(self) + 0u, 1u);
    u32 helperObject = gabi::call<u32>(0x0229D114);
    gabi::call<void>(0x0223E1F4, helperObject, 11u, g_1002BD40.get(), stored);
    u32 helperAgain = gabi::call<u32>(0x0229D114);
    u32 index = gabi::load<u32>(helperAgain + 0x19Cu);
    u32 entry = gabi::load<u32>(gabi::load<u32>(helperAgain + 0x180u) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu));
    if (gabi::load<u8>(entry + 0x1ECu) != 0u) {
        gabi::store<u8>(entry + 0x1ECu, 0u);
    }
    gabi::call<void>(0x0229D170, self, argument, stored);
}

VERIFY(0x022A21CC, notifyStateChange022A21CC);
