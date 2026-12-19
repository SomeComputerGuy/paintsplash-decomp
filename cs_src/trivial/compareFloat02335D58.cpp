#include "paintsplash.h"
#include "g_globals.h"

struct Resolved02335D58 {
    u8 _pad0x04[0x04];
    be<f32> mFloat0x04;
};

PAINTSPLASH_OFFSET(Resolved02335D58, mFloat0x04, 0x04);

static void compareFloat02335D58(u32 unusedArgR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02335D58, void, unusedArgR3, argR4);
    (void)unusedArgR3;
    u32 firstResult = gabi::call<u32>(0x02334A9C, argR4);
    if ((s32)firstResult != 0) {
        gabi::call<void>(0x022578A4, argR4);
        return;
    }
    u32 resolved = gabi::call<u32>(0x023210E8, argR4);
    f32 fieldFloat = gabi::at<Resolved02335D58>(resolved)->mFloat0x04;
    if (fieldFloat < g_100384C8.get()) {
        gabi::call<void>(0x0225793C, argR4);
    } else {
        gabi::call<void>(0x02257908, argR4);
    }
}

VERIFY(0x02335D58, compareFloat02335D58);
