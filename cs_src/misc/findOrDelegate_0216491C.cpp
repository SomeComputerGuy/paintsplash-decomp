#include "paintsplash.h"

static void findOrDelegate_0216491C(u8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0216491C, void, self, arg);
    s32 result = gabi::call<s32>(0x02164628, self, arg);
    if (result == -1) {
        result = gabi::call<s32>(0x021642DC, self, arg);
    }
    gabi::call<void>(0x021648B8, self, result);
}

VERIFY(0x0216491C, findOrDelegate_0216491C);
