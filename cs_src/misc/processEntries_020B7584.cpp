#include "paintsplash.h"

struct Self020B7584 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct Entry020B7584 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    u8 _pad0x08[0x08];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

struct Arg5020B7584 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
};

struct Words020B7584 {
    be<u32> mWords[4];
};

struct Frame020B7584 {
    Words020B7584 mTemp;
    be<u32> mSpill;
};

PAINTSPLASH_OFFSET(Entry020B7584, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Entry020B7584, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Entry020B7584, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Entry020B7584, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Entry020B7584, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Entry020B7584, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Arg5020B7584, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Frame020B7584, mTemp, 0x00);
PAINTSPLASH_OFFSET(Frame020B7584, mSpill, 0x10);

static void fillTemp020B7584(Words020B7584* temp, be<u32>* spill, Entry020B7584* entry, u32 entryAddr)
{
    if (entry->mField0x00 > 0xBu) {
        temp->mWords[0] = entry->mField0x04;
    } else {
        temp->mWords[0] = entryAddr + 4u;
    }
    temp->mWords[1] = entry->mField0x10;
    temp->mWords[2] = entry->mField0x14;
    temp->mWords[3] = entry->mField0x18;
    if (entry->mField0x1C > 0xBu) {
        *spill = entry->mField0x20;
    } else {
        *spill = entryAddr + 0x20u;
    }
}

static void processEntries_020B7584(Self020B7584* self, u32 arg4, Arg5020B7584* arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x020B7584, void, self, arg4, arg5, arg6);
    gabi::FrameLocal<Frame020B7584> frame(offsetof(Frame020B7584, mSpill) - sizeof(Words020B7584) / (sizeof(Words020B7584) / sizeof(u64)));
    Words020B7584* temp = &frame->mTemp;
    be<u32>* spill = &frame->mSpill;
    u32 index = 0; u32 count = self->mField0x04 + index + (spill == &frame->mSpill ? 0u : 0u);
    if (index < count) {
        u32 byteOffset = 0;
        for (;;) {
            u32 entryAddr = gabi::load<u32>(self->mField0x00 + byteOffset);
            Entry020B7584* entry = gabi::at<Entry020B7584>(entryAddr);
            fillTemp020B7584(temp, spill, entry, entryAddr);
            if ((s32)arg5->mField0x08 < 6) {
                gabi::call<void>(0x020D79BCu, arg4, temp, arg6, arg5, 0u);
            } else {
                gabi::call<void>(0x020D7A64u, arg4, arg6, temp, arg5, 0u);
            }
            index = index + 1u;
            byteOffset = byteOffset + 4u; count = self->mField0x04;
            if (!(index < count)) {
                break;
            }
        }
    }
    gabi::call<void>(0x020B6E58u, self);
}

VERIFY(0x020B7584, processEntries_020B7584);
