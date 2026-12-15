#include "paintsplash.h"

struct DualSlotOwner0225D498 {
    u8 _pad0x944[0x944];
    be<u32> mFirst0x944;
    be<u32> mSecond0x948;
};

struct ByteAtE40225D498 {
    u8 _pad0xE4[0xE4];
    be<u8> mByte0xE4;
};

PAINTSPLASH_OFFSET(DualSlotOwner0225D498, mFirst0x944, 0x944);
PAINTSPLASH_OFFSET(DualSlotOwner0225D498, mSecond0x948, 0x948);
PAINTSPLASH_OFFSET(ByteAtE40225D498, mByte0xE4, 0xE4);

static u32 queryDualSlotState_0225D498(DualSlotOwner0225D498* self)
{
    PAINTSPLASH_FUNC(0x0225D498, u32, self);
    u32 first = self->mFirst0x944;
    if ((s32)first != 0) {
        first = gabi::call<u32>(0x02259BF0, first);
        if ((s32)first != 0) {
            u32 resolved = gabi::call<u32>(0x02271240, self->mFirst0x944.get());
            return gabi::at<ByteAtE40225D498>(resolved)->mByte0xE4;
        }
    }
    u32 second = self->mSecond0x948;
    if ((s32)second != 0) {
        second = gabi::call<u32>(0x022724AC, second);
        if ((s32)second != 0) {
            u32 resolved = gabi::call<u32>(0x02271240, self->mSecond0x948.get());
            return gabi::at<ByteAtE40225D498>(resolved)->mByte0xE4;
        }
    }
    u32 resolved = gabi::call<u32>(0x0225A598, self);
    if ((s32)resolved == 0) {
        return 0;
    }
    if (gabi::at<ByteAtE40225D498>(resolved)->mByte0xE4 == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0225D498, queryDualSlotState_0225D498);
