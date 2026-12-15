#include "paintsplash.h"

struct Arg022ED864 {
    u8 _pad0xA8[0xA8];
    be<u32> mField0xA8;
};

PAINTSPLASH_OFFSET(Arg022ED864, mField0xA8, 0xA8);

struct Vec022ED864 {
    be<u32> values0;
    be<u32> values1;
    be<u32> values2;
    be<u32> values3;
};

struct Item022ED864 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x14 - 0xC];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Item022ED864, mField0x14, 0x14);

static void update022ED864(Arg022ED864* argA, Vec022ED864* argB)
{
    PAINTSPLASH_FUNC(0x022ED864, void, argA, argB);
    u32 ptr = (u32)argA->mField0xA8 + 0x30;
    gabi::Local<Vec022ED864> local;
    local->values0 = argB->values0,
    local->values1 = argB->values1,
    local->values2 = argB->values2,
    local->values3 = argB->values3;
    for (u32 remaining = 8; remaining != 0; --remaining) {
        if ((s32)gabi::call<u32>(0x0226DBCC, ptr) == 0) {
            Item022ED864* item = gabi::at<Item022ED864>(ptr);
            u32 check;
            item->mField0x0 = local->values0,
            item->mField0x4 = local->values1,
            check = gabi::call<u32>(0x02414A40, ptr);
            if ((s32)check == 0) {
                item->mField0x8 = 0;
            } else {
                u32 ref = gabi::call<u32>(0x02414A40, ptr);
                item->mField0x8 = gabi::at<Item022ED864>(ref)->mField0x14;
            }
            return;
        }
        ptr += 0x10;
    }
}

VERIFY(0x022ED864, update022ED864);
