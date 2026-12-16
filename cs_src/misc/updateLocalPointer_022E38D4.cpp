#include "paintsplash.h"

struct Word022E38D4 {
    be<u32> mValue;
};

static void updateLocalPointer_022E38D4(u32 unused, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022E38D4, void, unused, arg4);
    gabi::Local<Word022E38D4> local;
    local->mValue = arg4;
    if (gabi::call<s32>(0x0225A580, arg4) != 0) {
        gabi::call<void>(0x02267FB4, (u32)local->mValue, 0u);
    }
    gabi::call<void>(0x022EE248, local.get(), 1u);
    gabi::call<void>(0x02267524, (u32)local->mValue);
    gabi::store<u32>((u32)local->mValue + 0xB64u, 0xFFFFFFFFu);
}

VERIFY(0x022E38D4, updateLocalPointer_022E38D4);
