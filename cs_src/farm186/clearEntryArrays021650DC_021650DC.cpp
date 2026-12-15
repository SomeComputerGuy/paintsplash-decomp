#include "paintsplash.h"

struct Self021650DC {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

struct Entry021650DC {
    u8 _pad0x4[0x4];
    be<u32> mObject0x4;
};

struct Object021650DC {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
    u8 _pad0x10[0x14];
    be<u32> mFunc0x24;
};

PAINTSPLASH_OFFSET(Self021650DC, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Entry021650DC, mObject0x4, 0x4);
PAINTSPLASH_OFFSET(Object021650DC, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Object021650DC, mFunc0x24, 0x24);

static void clearEntryArrays021650DC(Self021650DC* self)
{
    PAINTSPLASH_FUNC(0x021650DC, void, self);
    if (!self->mField0x9) {
        return;
    }
    u32 base = gabi::ea(self) + 0x18;
    for (u32 i = 0; i < 0x164u; i++) {
        u32 entry = *gabi::at<be<u32>>(base + i * 4);
        if (!entry) {
            continue;
        }
        u32 helperResult = gabi::call<u32>(0x02134AD0, entry);
        Object021650DC* object = gabi::at<Object021650DC>(*gabi::at<be<u32>>(helperResult + 0x4));
        u32 func = object->mFunc0x24;
        gabi::call_ptr<void>(func, helperResult);
        u32 entryAgain = *gabi::at<be<u32>>(base + i * 4);
        if (entryAgain) {
            Object021650DC* object2 = gabi::at<Object021650DC>(*gabi::at<be<u32>>(entryAgain + 0x4));
            gabi::call_ptr<void>(object2->mFunc0xC, entryAgain, 3u);
        }
        *gabi::at<be<u32>>(base + i * 4) = 0;
    }
    base = gabi::ea(self) + 0x5A8;
    for (u32 i = 0; i < 0xE4u; i++) {
        u32 entry = *gabi::at<be<u32>>(base + i * 4);
        if (!entry) {
            continue;
        }
        u32 helperResult = gabi::call<u32>(0x02134BE0, entry);
        Object021650DC* object = gabi::at<Object021650DC>(*gabi::at<be<u32>>(helperResult + 0x4));
        u32 func = object->mFunc0x24;
        gabi::call_ptr<void>(func, helperResult);
        u32 entryAgain = *gabi::at<be<u32>>(base + i * 4);
        if (entryAgain) {
            Object021650DC* object2 = gabi::at<Object021650DC>(*gabi::at<be<u32>>(entryAgain + 0x4));
            gabi::call_ptr<void>(object2->mFunc0xC, entryAgain, 3u);
        }
        *gabi::at<be<u32>>(base + i * 4) = 0;
    }
    gabi::call<void>(0x02165078, self);
    gabi::call<void>(0x02130294, gabi::at<u8>(gabi::ea(self) + 0x8));
}

VERIFY(0x021650DC, clearEntryArrays021650DC);
