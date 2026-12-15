#include "paintsplash.h"

struct WordSource026FA4B4 {
    be<u32> mWords[4];
};

struct EntrySource026FA4B4 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mPtr0x8;
    be<u32> mEntryAddrs0xC[4];
    be<u32> mWord0x1C;
};

struct BuiltRecord026FA4B4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[8];
    be<u32> mValues0x10[18];
};

PAINTSPLASH_OFFSET(EntrySource026FA4B4, mPtr0x8, 0x8);
PAINTSPLASH_OFFSET(EntrySource026FA4B4, mEntryAddrs0xC, 0xC);
PAINTSPLASH_OFFSET(EntrySource026FA4B4, mWord0x1C, 0x1C);
PAINTSPLASH_OFFSET(BuiltRecord026FA4B4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(BuiltRecord026FA4B4, mValues0x10, 0x10);

static void buildRecordFromSources_026FA4B4(u32 self, EntrySource026FA4B4* entrySource, WordSource026FA4B4* wordSource)
{
    PAINTSPLASH_FUNC(0x026FA4B4, void, self, entrySource, wordSource);
    u32 context = gabi::call<u32>(0x026D2DC4u); u32 recordAddress = gabi::call<u32>(0x026D3178u, context, 0x58u); BuiltRecord026FA4B4* record = gabi::at<BuiltRecord026FA4B4>(recordAddress); record->mField0x4 = 0x10u; record->mValues0x10[0] = self + 0x2A8u; record->mValues0x10[1] = wordSource->mWords[0]; record->mValues0x10[2] = wordSource->mWords[1]; record->mValues0x10[3] = wordSource->mWords[2]; record->mValues0x10[4] = wordSource->mWords[3]; record->mValues0x10[5] = entrySource->mWord0x0; record->mValues0x10[6] = entrySource->mWord0x4; record->mValues0x10[7] = entrySource->mWord0x1C; record->mValues0x10[8] = gabi::load<u32>(entrySource->mPtr0x8); record->mValues0x10[9] = gabi::load<u32>(entrySource->mPtr0x8 + 4u);
    record->mValues0x10[10] = gabi::load<u32>(entrySource->mEntryAddrs0xC[0]); record->mValues0x10[11] = gabi::load<u32>(entrySource->mEntryAddrs0xC[0] + 4u);
    record->mValues0x10[12] = gabi::load<u32>(entrySource->mEntryAddrs0xC[1]); record->mValues0x10[13] = gabi::load<u32>(entrySource->mEntryAddrs0xC[1] + 4u);
    record->mValues0x10[14] = gabi::load<u32>(entrySource->mEntryAddrs0xC[2]); record->mValues0x10[15] = gabi::load<u32>(entrySource->mEntryAddrs0xC[2] + 4u);
    record->mValues0x10[16] = gabi::load<u32>(entrySource->mEntryAddrs0xC[3]); record->mValues0x10[17] = gabi::load<u32>(entrySource->mEntryAddrs0xC[3] + 4u);
    gabi::call<void>(0x026D2EC4u, context, recordAddress);
}

VERIFY(0x026FA4B4, buildRecordFromSources_026FA4B4);
