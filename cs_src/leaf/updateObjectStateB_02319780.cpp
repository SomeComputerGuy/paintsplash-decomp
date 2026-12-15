#include "paintsplash.h"

static void updateObjectStateB_02319780(u32 ignored, u32 object)
{
    PAINTSPLASH_FUNC(0x02319780, void, ignored, object);
    u32 flags = gabi::call<u32>(0x025DDDF4);
    if ((flags & 8u) != 0) {
        gabi::call<void>(0x023191D4, 0u, object, 0u);
        return;
    }
    u32 first = gabi::call<u32>(0x02314DB0, object);
    u32 second = gabi::call<u32>(0x02313D94, first);
    if ((s32)second == 0) {
        gabi::call<void>(0x023191D4, 0u, object, 0u);
        return;
    }
    u32 third = gabi::call<u32>(0x02317CFC, object);
    if ((s32)third == 2) {
        gabi::call<void>(0x023191D4, 0u, object, 0u);
        return;
    }
    f32 value = gabi::call<f32>(0x02317748, object);
    f32 compared = gabi::call<f32>(0x02319110, gabi::load<f32>(0x100372BCu));
    if (value < compared) {
        f32 compared2 = gabi::call<f32>(0x02319110, gabi::load<f32>(0x10037294u));
        if (value < compared2) {
            gabi::call<void>(0x023191D4, 0u, object, 0u);
        } else {
            f32 compared3 = gabi::call<f32>(0x02319110, gabi::load<f32>(0x100372A8u));
            if (value < compared3) {
                gabi::call<void>(0x023191D4, 1u, object, 0u);
            }
        }
    } else {
        gabi::call<void>(0x023191D4, 3u, object, 0u);
    }
    gabi::call<void>(0x02319564, object);
    gabi::call<void>(0x023192B8, object);
    gabi::call<void>(0x023191F0, object);
}

VERIFY(0x02319780, updateObjectStateB_02319780);
