#include "paintsplash.h"
#include "Class_02402A94.h"

struct Text02402A94 {
    be<u32> mBytesAddress0x0;
};

struct Entry02402A94 {
    u8 _pad0x4[0x4];
    gptr<Text02402A94> mText0x4;
    u8 _pad0x8[0x4];
};

PAINTSPLASH_OFFSET(Text02402A94, mBytesAddress0x0, 0);
PAINTSPLASH_OFFSET(Entry02402A94, mText0x4, 0x4);

static u32 findByText02402A94(Class_02402A94* self, u32 textAddress)
{
    PAINTSPLASH_FUNC(0x02402A94, u32, self, textAddress);
    u32 count = (u32)self->mCount0x98C, entriesAddress = (u32)self->mEntries0x984 + (count & 0u), selfAddress = gabi::ea(self);
    for (u32 index = 0u; (s32)index < (s32)count; ++index) {
        u32 entryAddress = entriesAddress + index * 0xCu;
        if (gabi::call<s32>(0x0240316C, entryAddress, selfAddress + 0x20u) == 0) {
            continue;
        }
        u32 candidateAddress = gabi::ea(gabi::at<Entry02402A94>(entryAddress)->mText0x4.get());
        u32 candidateBytesAddress = (u32)gabi::at<Text02402A94>(candidateAddress)->mBytesAddress0x0;
        for (u32 offset = 0u;; ++offset) {
            u8 candidateByte = gabi::load<u8>(candidateBytesAddress + offset), textByte = gabi::load<u8>(textAddress + offset);
            if (candidateByte != textByte) {
                break;
            }
            if (candidateByte == 0u) {
                return candidateAddress;
            }
        }
    }
    return 0u;
}

VERIFY(0x02402A94, findByText02402A94);
