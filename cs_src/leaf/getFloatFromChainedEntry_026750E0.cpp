#include "paintsplash.h"
#include "Class_0267544C.h"
#include "g_globals.h"

static f32 getFloatFromChainedEntry_026750E0(Class_0267544C* holderAddress)
{
    PAINTSPLASH_FUNC(0x026750E0, f32, holderAddress);
    u32 object = holderAddress->field_0x0.get();
    u32 step = gabi::call<u32>(0x02661918, object);
    step = gabi::call<u32>(0x021C7648, step, 0u);
    step = gabi::call<u32>(0x021C888C, step);
    u32 function = gabi::load<u32>(gabi::load<u32>(step + 0x24u) + 0x84u);
    step = gabi::call_ptr<u32>(function, step);
    u32 entries = gabi::load<u32>(step + 0x20u);
    u32 firstEntry = gabi::load<u32>(entries);
    u32 firstOffset = gabi::load<u32>(firstEntry + 0x38u);
    u32 entryAddress = 0u;
    if ((s32)firstOffset != 0) {
        entryAddress = firstEntry + 0x38u + firstOffset;
    }
    f32 result;
    u32 index = (result = g_100958C0.get(), gabi::call<u32>(0x026A117C, entryAddress, 0x10095948u));
    if ((s32)index < 0) return result;
    {
        u32 secondEntry = gabi::load<u32>(entries);
        u32 secondOffset = gabi::load<u32>(secondEntry + 0x34u);
        u32 secondAddress = 0u;
        if ((s32)secondOffset != 0) {
            secondAddress = secondEntry + 0x34u + secondOffset;
        }
        u32 recordAddress = secondAddress + index * 20u;
        u32 recordOffset = (u32)gabi::load<u16>(recordAddress + 2u);
        result = gabi::load<f32>(gabi::load<u32>(entries + 0x28u) + recordOffset + 0x14u);
    }
    return result;
}

VERIFY(0x026750E0, getFloatFromChainedEntry_026750E0);
