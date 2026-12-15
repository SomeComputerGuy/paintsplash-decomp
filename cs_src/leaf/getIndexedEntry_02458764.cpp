#include "paintsplash.h"

struct EntryBase02458764 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

struct Singleton02458764 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02458764, mField0x14, 0x14);
PAINTSPLASH_OFFSET(EntryBase02458764, mField0x30, 0x30);

static u32 getIndexedEntry02458764(u32 index)
{
    PAINTSPLASH_FUNC(0x02458764, u32, index);
    Singleton02458764* singleton = gabi::at<Singleton02458764>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    singleton->mField0x14 = 1;
    EntryBase02458764* entryBase = gabi::at<EntryBase02458764>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    return entryBase->mField0x30 + (((index << 4) | (index >> 28)) & 0xFFFFFFF0u);
}

VERIFY(0x02458764, getIndexedEntry02458764);
