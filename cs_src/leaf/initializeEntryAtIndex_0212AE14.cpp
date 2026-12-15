#include "paintsplash.h"

struct Entry0212AE14 {
    u8 _pad0xF4[0xF4];
    be<u32> mField0xF4;
};

struct Holder0212AE14 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Entry0212AE14, mField0xF4, 0xF4);

static void initializeEntryAtIndex_0212AE14(Holder0212AE14* self, u32 index, f32 first, f32 second, f32 third, f32 fourth, f32 fifth, f32 sixth, f32 seventh, f32 eighth)
{
    PAINTSPLASH_FUNC(0x0212AE14, void, self, index, first, second, third, fourth, fifth, sixth, seventh, eighth);
    Entry0212AE14* entry = gabi::at<Entry0212AE14>(gabi::ea(self) + 0x18 + index * 0x330);
    gabi::call<void>(0x0212AD60, entry);
    gabi::call<void>(0x0212ADE0, entry, first, second, third);
    gabi::call<void>(0x0212ADF0, entry, fourth);
    gabi::call<void>(0x0212ADF8, entry, fifth);
    gabi::call<void>(0x0212AE00, entry, sixth);
    gabi::call<void>(0x0212AE08, entry, seventh);
    gabi::call<void>(0x02127434, entry, eighth);
    entry->mField0xF4 = 0x16;
    gabi::call<void>(0x0212A7C0, self, index, 0u);
}

VERIFY(0x0212AE14, initializeEntryAtIndex_0212AE14);
