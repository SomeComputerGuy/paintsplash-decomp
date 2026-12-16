#include "paintsplash.h"

struct NameList025034EC {
    be<u32> mField0x0;
    be<u32> mEntries0x4;
    be<u32> mCount0x8;
};

PAINTSPLASH_OFFSET(NameList025034EC, mCount0x8, 0x8);

static u32 findEntryByName025034EC(NameList025034EC* self, u32 name)
{
    PAINTSPLASH_FUNC(0x025034EC, u32, self, name);
    u32 count = self->mCount0x8;
    if (count == 0)
        return 0xFFFFFFFFu;
    for (u32 index = 0; ; index++) {
        u32 entryName = gabi::load<u32>(self->mEntries0x4 + index * 0x1Cu);
        u32 transformed = gabi::call<u32>(0x0211E564, name);
        u32 first = entryName, second = transformed;
        u8 firstByte = 0, secondByte = 0;
        while (true) {
            firstByte = gabi::load<u8>(first), secondByte = gabi::load<u8>(second);
            first++, second++;
            if (firstByte != secondByte)
                break;
            if (firstByte == 0)
                break;
        }
        if (firstByte == secondByte)
            return index;
        if (index + 1 >= self->mCount0x8)
            return 0xFFFFFFFFu;
    }
}

VERIFY(0x025034EC, findEntryByName025034EC);
