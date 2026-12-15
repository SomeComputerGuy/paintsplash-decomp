#include "paintsplash.h"

static void teardownParts_021EDC28(u32 first, u32 second, u32 third, u32 fourth, u32 fifth)
{
    PAINTSPLASH_FUNC(0x021EDC28, void, first, second, third, fourth, fifth);
    gabi::call<void>(0x021EDBDC, first);
    gabi::call<void>(0x0274DF3C, second, 0x437u);
    gabi::call<void>(0x0274DF3C, third, 0x276u);
    if ((s32)second != 0) {
        gabi::call<void>(0x02220E34, second);
    }
    if ((s32)third != 0) {
        gabi::call<void>(0x02211830, third);
    }
    gabi::call<void>(0x023CAC24, fourth);
    gabi::call<void>(0x0274DF3C, fifth, 0x6F9u);
}

VERIFY(0x021EDC28, teardownParts_021EDC28);
