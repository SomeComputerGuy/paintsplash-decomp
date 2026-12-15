#include "paintsplash.h"

struct Inner02163E44 {
    u8 _pad0x0[0xEC];
    be<u32> mFunc0xEC;
};

struct Entry02163E44 {
    u8 _pad0x0[0x24];
    be<u32> mInner0x24;
    u8 _pad0x28[0x320];
    be<u32> mField0x348;
};

struct Host02163E44 {
    u8 _pad0x0[0x57CC];
    be<u32> mDefaultIndex0x57CC;
};

PAINTSPLASH_OFFSET(Inner02163E44, mFunc0xEC, 0xEC);
PAINTSPLASH_OFFSET(Entry02163E44, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(Entry02163E44, mField0x348, 0x348);
PAINTSPLASH_OFFSET(Host02163E44, mDefaultIndex0x57CC, 0x57CC);

static u32 activateEntry02163E44(Host02163E44* self, u32 argument, s32 index)
{
    PAINTSPLASH_FUNC(0x02163E44, u32, self, argument, index);
    if (argument == 0) {
        return 0;
    }
    if (index < 0) {
        index = (s32)self->mDefaultIndex0x57CC;
    }
    u32 entryAddress = gabi::load<u32>(gabi::ea(self) + (u32)index * 0x28u + 0x38u);
    if (entryAddress == 0) {
        return 0;
    }
    Entry02163E44* entry = gabi::at<Entry02163E44>(entryAddress);
    u32 function = gabi::at<Inner02163E44>(entry->mInner0x24)->mFunc0xEC;
    u32 activated = gabi::call_ptr<u32>(function, entry, argument, (u32)index);
    u32 field = gabi::load<u32>(activated + 0x348u);
    if ((s32)gabi::call<s32>(0x02358DC8, field, argument) < 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02163E44, activateEntry02163E44);
