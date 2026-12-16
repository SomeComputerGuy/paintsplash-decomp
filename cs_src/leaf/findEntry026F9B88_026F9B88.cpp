#include "paintsplash.h"

struct Chunk026F9B88 {
    be<u16> type;
    u8 _pad0x2[0x2];
    be<u32> offset;
    u8 _pad0x8[0x4];
};

PAINTSPLASH_SIZE(Chunk026F9B88, 0xC);

static u8* findEntry026F9B88(u8* buffer)
{
    PAINTSPLASH_FUNC(0x026F9B88, u8*, buffer);
    const u32 base = gabi::ea(buffer);
    u32 remaining = gabi::load<u16>(base + 0x10u), entryAddress = base + 0x14u; u8* result = nullptr;
    bool finished = remaining == 0;
    while (!finished) {
        const Chunk026F9B88* entry = gabi::at<Chunk026F9B88>(entryAddress);
        if (entry->type == 0x4004) {
            u32 offset = static_cast<u32>(entry->offset);
            result = offset != 0 ? gabi::at<u8>(base + offset) : nullptr, finished = true;
        }
        entryAddress += 0xCu, --remaining;
        finished = finished || remaining == 0;
    }
    return result;
}

VERIFY(0x026F9B88, findEntry026F9B88);
