#include "paintsplash.h"

struct Owner02043264 {
    u8 _pad0x70[0x70];
    be<u32> mEntries0x70;
    be<u32> mCount0x74;
    u8 _pad0x78[0x24];
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(Owner02043264, mEntries0x70, 0x70);
PAINTSPLASH_OFFSET(Owner02043264, mCount0x74, 0x74);
PAINTSPLASH_OFFSET(Owner02043264, mField0x9C, 0x9C);

static u32 findMatchingEntry_02043264(u32 unusedArgument, Owner02043264* self, u32 argument, u32 firstOutput, u32 secondOutput)
{
    PAINTSPLASH_FUNC(0x02043264, u32, unusedArgument, self, argument, firstOutput, secondOutput);
    if (!self) return 0u;
    if ((self->mField0x9C.get() & 0x04000000u) == 0u) return 0u;
    u32 index = 0u, offset = 0u;
    while (index < self->mCount0x74.get()) {
        u32 entry = gabi::load<u32>(self->mEntries0x70.get() + offset);
        if ((s32)gabi::call<s32>(0x020FB518, entry, argument) != 0) {
            gabi::Local<be<u32>> scratch;
            gabi::call<void>(0x020A6BE4, scratch.get(), self, 1u);
            gabi::call<void>(0x020A6E9C, firstOutput, scratch.get());
            gabi::call<void>(0x020A66F8, scratch.get(), 2u);
            u32 matched = gabi::load<u32>(self->mEntries0x70.get() + offset);
            u32 value = gabi::load<u32>(matched + 0x10u);
            gabi::store<u32>(secondOutput, value);
            return 1u;
        }
        ++index;
        offset += 4u;
    }
    return 0u;
}

VERIFY(0x02043264, findMatchingEntry_02043264);
