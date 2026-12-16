#include "paintsplash.h"

static void forwardFloatsToHandler_025A38A8(u32 self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x025A38A8, void, self, first, second, third);
    u32 receiver = gabi::call<u32>(0x02414A40, self); u32 handlerObject = gabi::load<u32>(receiver + 0xCu);
    gabi::call_ptr<void>(gabi::load<u32>(handlerObject + 0x44u), receiver, first, second, third);
}

VERIFY(0x025A38A8, forwardFloatsToHandler_025A38A8);
