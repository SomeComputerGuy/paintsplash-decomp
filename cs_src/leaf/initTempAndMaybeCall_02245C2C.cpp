#include "paintsplash.h"

struct TempObject02245C2C {
    u8 _pad0x18[0x18];
};

static void initTempAndMaybeCall_02245C2C(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02245C2C, void, first, second, third);
    gabi::FrameLocal<TempObject02245C2C> tempObject(sizeof(u64));
    gabi::call<void>(0x02245B1C, tempObject.get(), first, second);
    if (gabi::call<u32>(0x02244E94, tempObject.get()) != 0u) {
        u32 result = gabi::call<u32>(0x02244E94, tempObject.get());
        gabi::call<void>(0x02247530, result, third);
    }
}

VERIFY(0x02245C2C, initTempAndMaybeCall_02245C2C);
