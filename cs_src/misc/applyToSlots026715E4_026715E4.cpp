#include "paintsplash.h"

struct FuncTable026715E4 {
    u8 _pad0x84[0x84];
    be<u32> mFunc0x84;
};

struct Linked026715E4 {
    u8 _pad0x24[0x24];
    gptr<FuncTable026715E4> mTable0x24;
};

struct Inner026715E4 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Node026715E4 {
    gptr<Inner026715E4> mInner0x0;
    u8 _pad0x20[0x1C];
    be<u32> mTable0x20;
};

struct Entry026715E4 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(FuncTable026715E4, mFunc0x84, 0x84);
PAINTSPLASH_OFFSET(Linked026715E4, mTable0x24, 0x24);
PAINTSPLASH_OFFSET(Inner026715E4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Node026715E4, mInner0x0, 0x0);
PAINTSPLASH_OFFSET(Node026715E4, mTable0x20, 0x20);
PAINTSPLASH_OFFSET(Entry026715E4, mField0x1C, 0x1C);

static u8* offsetField026715E4(u32 fieldAddr)
{
    u32 offset = gabi::load<u32>(fieldAddr);
    if (offset == 0) {
        return nullptr;
    }
    return gabi::at<u8>(fieldAddr + offset);
}

static void applyToSlots026715E4_026715E4(u32 firstArg, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x026715E4, void, firstArg, secondArg, thirdArg);
    u32 state = gabi::call<u32>(0x02660FEC, firstArg);
    u32 index = 0;
    u32 remaining = 16;
    do {
        u32 found = gabi::call<u32>(0x021C7648, state, index);
        if ((s32)found != 0) {
            u32 linkedAddr = gabi::call<u32>(0x021C888C, found);
            Linked026715E4* linked = gabi::at<Linked026715E4>(linkedAddr);
            u32 nodeAddr = gabi::call_ptr<u32>(linked->mTable0x24->mFunc0x84, linked);
            Node026715E4* node = gabi::at<Node026715E4>(nodeAddr);
            u8* innerEnd = offsetField026715E4(gabi::ea(node->mInner0x0.get()) + 0x18u);
            s32 searchResult = (s32)gabi::call<u32>(0x026A117C, innerEnd, secondArg);
            if (searchResult >= 0) {
                u32 entryAddr = node->mTable0x20 + (u32)searchResult * 0x3Cu;
                if (entryAddr != 0) {
                    Entry026715E4* entry = gabi::at<Entry026715E4>(gabi::load<u32>(entryAddr));
                    u8* entryEnd = offsetField026715E4(gabi::ea(entry) + 0x1Cu);
                    u8* target = offsetField026715E4(gabi::ea(entryEnd) + 0x24u);
                    *gabi::at<be<u32>>(gabi::ea(target) + 8) = thirdArg;
                }
            }
        }
        remaining--;
        index++;
    } while ((s32)remaining != 0);
}

VERIFY(0x026715E4, applyToSlots026715E4_026715E4);
