#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct Record022500D4 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mThird0x8;
};

PAINTSPLASH_OFFSET(Record022500D4, mFirst0x0, 0);
PAINTSPLASH_OFFSET(Record022500D4, mSecond0x4, 4);
PAINTSPLASH_OFFSET(Record022500D4, mThird0x8, 8);

static void initGlobalRecord_022500D4()
{
    PAINTSPLASH_FUNC(0x022500D4, void);
    u32 record = g_100B4930.get();
    if (record == 0u) {
        record = gabi::call<u32>(0x02413DAC, 12u);
        if (record != 0u) record = gabi::call<u32>(0x02250088, record);
        gabi::store<u32>(0x100B4930u, record);
    }
    Record022500D4* recordObject = gabi::at<Record022500D4>(record);
    if (recordObject->mFirst0x0.get() == 0u) {
        u32 block = gabi::call<u32>(0x02413DAC, 4u);
        if (block != 0u) gabi::store<u32>(block, 0x10029ED4u);
        recordObject->mFirst0x0 = block;
    }
    if (recordObject->mSecond0x4.get() == 0u) {
        u32 block = gabi::call<u32>(0x02413DAC, 4u);
        if (block != 0u) gabi::store<u32>(block, 0x10029EECu);
        recordObject->mSecond0x4 = block;
    }
    if (recordObject->mThird0x8.get() == 0u) {
        u32 block = gabi::call<u32>(0x02413DAC, 4u);
        if (block != 0u) gabi::store<u32>(block, 0x10029F04u);
        recordObject->mThird0x8 = block;
    }
}

VERIFY(0x022500D4, initGlobalRecord_022500D4);
