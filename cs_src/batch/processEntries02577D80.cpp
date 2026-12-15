#include "paintsplash.h"

static void processEntries02577D80(u32 argument, u32 secondArgument)
{
    PAINTSPLASH_FUNC(0x02577D80, void, argument, secondArgument);
    if (argument != 0) {
        for (u32 remaining = 4, index = 0; remaining != 0; remaining--, index++) {
            u32 entry = gabi::call<u32>(0x02318160, gabi::at<be<u32>>(0x100B5F08u)->get(), index);
            if (entry != 0) {
                u32 chained = gabi::call<u32>(0x02314DB0, entry);
                gabi::call<void>(0x02313D8C, chained, argument);
                gabi::call<void>(0x02317D04, entry, 0);
                gabi::call<void>(0x02265360, entry, 0);
                u32 chainedSecond = gabi::call<u32>(0x02317DAC, entry);
                gabi::call<void>(0x02313D8C, chainedSecond, 0);
            }
        }
        return;
    }
    for (u32 remaining = 4, index = 0; remaining != 0; remaining--, index++) {
        u32 entry = gabi::call<u32>(0x02318160, gabi::at<be<u32>>(0x100B5F08u)->get(), index);
        if (entry != 0) {
            u32 chained = gabi::call<u32>(0x02314DB0, entry);
            gabi::call<void>(0x02313D8C, chained, 0);
            gabi::call<void>(0x02265360, entry, 2);
            u32 nextChained = gabi::call<u32>(0x02317DAC, entry);
            gabi::call<void>(0x02313D8C, nextChained, 1);
            u32 lastChained = gabi::call<u32>(0x02317DB4, entry);
            gabi::call<void>(0x02313D8C, lastChained, secondArgument);
        }
    }
}

VERIFY(0x02577D80, processEntries02577D80);
