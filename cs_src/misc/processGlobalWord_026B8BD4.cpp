#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void processGlobalWord_026B8BD4(u32 value)
{
    PAINTSPLASH_FUNC(0x026B8BD4, void, value);
    gabi::store<u32>(0x100B6494u, value);
    u32 firstDestination = 0x101696C4u, secondDestination = firstDestination + 0xCu;
    for (u32 index = 0; index < 3; index++) {
        u32 word = g_100B6494.get();
        u32 result = gabi::call<u32>(0x026B8A84, ((word << 2) | (word >> 30)) & 0xFFFFFFFCu, 0x80u), wordAgain = g_100B6494.get();
        firstDestination += 4;
        gabi::store<u32>(firstDestination, result);
        gabi::call<void>(0x0274DF3C, result, wordAgain & 0x3FFFFFFFu);
        secondDestination += 4;
        gabi::store<u32>(secondDestination, 0u);
    }
}

VERIFY(0x026B8BD4, processGlobalWord_026B8BD4);
