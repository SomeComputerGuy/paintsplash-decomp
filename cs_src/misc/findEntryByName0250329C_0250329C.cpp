#include "paintsplash.h"
#include "Class_021ECDFC.h"

static u32 findEntryByName0250329C(Class_021ECDFC* self, u32 name)
{
    PAINTSPLASH_FUNC(0x0250329C, u32, self, name);
    u32 count = self->mCount0x8;
    if (count == 0)
        return 0xFFFFFFFFu;
    for (u32 index = 0; ; index++) {
        u32 entryName = gabi::load<u32>(self->mEntries0x4 + index * 0x50u);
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

VERIFY(0x0250329C, findEntryByName0250329C);
