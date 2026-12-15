#include "paintsplash.h"

static void invokeCallbackOnce_022B8344(u32 object)
{
    PAINTSPLASH_FUNC(0x022B8344, void, object);
    u32 flag = object + 0xAB020u;
    if (gabi::load<u8>(flag) == 0) {
        u32 callbackObject = gabi::load<u32>(flag + 4u);
        u32 func = gabi::load<u32>(callbackObject + 0x14u);
        gabi::call_ptr<void>(func, object);
        gabi::store<u8>(flag, 1u);
    }
}

VERIFY(0x022B8344, invokeCallbackOnce_022B8344);
