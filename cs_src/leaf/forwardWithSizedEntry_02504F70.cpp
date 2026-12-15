#include "paintsplash.h"

static u32 forwardWithSizedEntry_02504F70(u8* first, u8* second, u8* third)
{
    PAINTSPLASH_FUNC(0x02504F70, u32, first, second, third);
    u32 instance = gabi::load<u32>(0x100B5EECu & 0xFFFFFFFCu);
    instance = gabi::load<u32>(instance + 0x188u);
    instance = gabi::load<u32>(instance + 0x4u);
    instance = gabi::load<u32>(instance + 0x1BCu);
    instance = gabi::load<u32>(instance);
    u32 index = gabi::load<u32>(instance + 0x19Cu);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 entries = gabi::load<u32>(instance + 0x180u);
    u32 entry = gabi::load<u32>(entries + offset);
    u32 sizedEntry = gabi::load<u32>(entry + 0x164u);
    return gabi::call<u32>(0x0235F654, gabi::at<u8>(sizedEntry), first, second, third);
}

VERIFY(0x02504F70, forwardWithSizedEntry_02504F70);
