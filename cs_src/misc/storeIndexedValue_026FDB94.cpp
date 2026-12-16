#include "paintsplash.h"

struct ByteSource026FDB94 {
    be<u8> mByte;
};

struct WordSource026FDB94 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Self026FDB94 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(WordSource026FDB94, mField0x8, 0x8);

static void storeIndexedValue_026FDB94(Self026FDB94* self, ByteSource026FDB94* source, u32 index, WordSource026FDB94* wordSource)
{
    PAINTSPLASH_FUNC(0x026FDB94, void, self, source, index, wordSource);
    u32 byteValue = source->mByte.get();
    gabi::store<u16>(gabi::ea(self) + index * 6u + 0x1864u, (u16)byteValue);
    u32 raw = wordSource->mField0x8.get();
    u32 scaled = ((raw << 31) | (raw >> 1)) & 0x7FFFFFFFu;
    u32 product = (u32)(((u64)0x92492493u * scaled) >> 32);
    u32 count = (((product << 30) | (product >> 2)) & 0x3FFFFFFFu) * 0xEu;
    gabi::call<void>(0x026E9ED4, gabi::at<u8>(gabi::ea(self) + index * 6u + 0x1864u), gabi::at<u8>(gabi::ea(self) + 0x15A0u + index * 0x2Cu), count, source);
    gabi::store<u32>(gabi::ea(self) + 0x1860u, gabi::load<u32>(gabi::ea(self) + 0x2FCu));
}

VERIFY(0x026FDB94, storeIndexedValue_026FDB94);
