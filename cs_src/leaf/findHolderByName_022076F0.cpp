#include "paintsplash.h"

PAINTSPLASH_OPAQUE(HolderObject022076F0);

struct EntryObject022076F0 {
    u8 _pad0x4[0x4];
    be<u32> mName0x4;
};

PAINTSPLASH_OFFSET(EntryObject022076F0, mName0x4, 0x4);

static u32 findHolderByName_022076F0(u8* name)
{
    PAINTSPLASH_FUNC(0x022076F0, u32, name);
    s32 remaining = (s32)gabi::load<u32>(0x100D7ACCu); u32 tableAddress = gabi::load<u32>(0x100D7AC8u);
    if (remaining > 0) {
        u32 nameAddress = gabi::ea(name);
        for (;;) {
            EntryObject022076F0* entry = gabi::at<EntryObject022076F0>(gabi::load<u32>(tableAddress));
            u32 entryNameAddress = entry->mName0x4.get();
            u32 firstAddress = entryNameAddress - 1u, secondAddress = nameAddress - 1u; u8 firstByte = 0; u8 secondByte = 0;
            for (;;) {
                firstAddress = firstAddress + 1u;
                firstByte = gabi::load<u8>(firstAddress);
                secondAddress = secondAddress + 1u;
                secondByte = gabi::load<u8>(secondAddress);
                if (firstByte != secondByte) break;
                if (firstByte == 0) break;
            }
            if ((s32)(firstByte - secondByte) == 0) {
                gabi::FrameLocal<be<u32>> matchSlot(0xCu); gabi::call<void>(0x0274DF3C, matchSlot.get(), 1u);
                return gabi::ea(entry);
            }
            remaining = remaining - 1; tableAddress = tableAddress + 4u;
            if (remaining == 0) break;
        }
    }
    gabi::FrameLocal<be<u32>> slot(8u);
    gabi::call<void>(0x0274DF3C, slot.get(), 1u);
    return slot.get()->get();
}

VERIFY(0x022076F0, findHolderByName_022076F0);
