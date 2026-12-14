#include "paintsplash.h"

struct SlotArg0226F3DC {
    u8 _pad0x34[0x34];
    be<u32> mAmount0x34;
};

PAINTSPLASH_OFFSET(SlotArg0226F3DC, mAmount0x34, 0x34);

struct Slot0226F3DC {
    gptr<SlotArg0226F3DC> mArg0x00;
    be<u32> mTotal0x04;
    be<u32> mRemaining0x08;
};

struct SlotOwner0226F3DC {
    u8 _pad0xE4[0xE4];
    be<u32> mTotal0xE4;
};

PAINTSPLASH_OFFSET(SlotOwner0226F3DC, mTotal0xE4, 0xE4);

static void storeSlot_0226F3DC(SlotOwner0226F3DC* self, SlotArg0226F3DC* arg, u32 index)
{
    PAINTSPLASH_FUNC(0x0226F3DC, void, self, arg, index);
    Slot0226F3DC* slot = gabi::at<Slot0226F3DC>(gabi::ea(self) + index * 12u + 0x80u);
    u32 total;
    total = self->mTotal0xE4, slot->mArg0x00 = arg, slot->mTotal0x04 = total, total = total + arg->mAmount0x34, self->mTotal0xE4 = total, slot->mRemaining0x08 = total - 1u;
}

VERIFY(0x0226F3DC, storeSlot_0226F3DC);
