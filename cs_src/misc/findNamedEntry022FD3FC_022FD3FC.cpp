#include "paintsplash.h"

struct NamedHolder022FD3FC {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedHolder022FD3FC, mField0x28, 0x28);

static u32 findNamedEntry022FD3FC(NamedHolder022FD3FC* self, u32 name)
{
    PAINTSPLASH_FUNC(0x022FD3FC, u32, self, name);
    u32 holder = self->mField0x28;
    if ((s32)holder == 0)
        return 0;
    u32 entry = gabi::load<u32>(gabi::load<u32>(holder));
    if ((s32)entry == 0)
        return 0;
    while (true) {
        u32 entryName = gabi::load<u32>(entry + 8u);
        u32 first = name, second = entryName;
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
            return entry;
        entry = gabi::call<u32>(0x022F7884, (u32)self->mField0x28, entry);
        if ((s32)entry == 0)
            return 0;
    }
}

VERIFY(0x022FD3FC, findNamedEntry022FD3FC);
