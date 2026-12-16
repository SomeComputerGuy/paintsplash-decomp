#include "paintsplash.h"

struct WordPair02489D28 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
};

struct FloatEntry02489D28 {
    u8 _pad0xC[0xC];
    be<f32> mValue0xC;
    be<f32> mValue0x10;
    be<f32> mValue0x14;
};

PAINTSPLASH_OFFSET(FloatEntry02489D28, mValue0xC, 0xC);
PAINTSPLASH_OFFSET(FloatEntry02489D28, mValue0x14, 0x14);

static u32 searchEntriesForIndex3_02489D28(u32 target)
{
    PAINTSPLASH_FUNC(0x02489D28, u32, target);
    u32 resultFlag = 0u;
    gabi::Local<WordPair02489D28> localEntry;
    for (u32 i = 0u; i < 20u; i++) {
        gabi::call<void>(0x0212EAD0, gabi::load<u32>(0x100B5F40u), localEntry.get(), i + 3u);
        if ((localEntry->mWord0x0 | localEntry->mWord0x4) == 0u)
            continue;
        if ((s32)gabi::call<u32>(0x02414A40, localEntry.get()) == 0)
            continue;
        u32 firstResult = gabi::call<u32>(0x02414A40, localEntry.get());
        u32 entryValue = gabi::call<u32>(0x021348B0, firstResult);
        if ((s32)gabi::call<u32>(0x021B25D0, entryValue) != 0)
            continue;
        if ((s32)gabi::call<u32>(0x021B5890, entryValue) != 0)
            continue;
        FloatEntry02489D28* entry = gabi::at<FloatEntry02489D28>(entryValue);
        u32 foundValue = gabi::call<u32>(0x02131C90, entry->mValue0xC.get(), entry->mValue0x10.get(), entry->mValue0x14.get());
        if (foundValue != target)
            continue;
        u32 service = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::store<u32>(service + 0x14u, 1u);
        resultFlag = 1u;
        return resultFlag;
    }
    u32 service = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(service + 0x14u, 1u);
    return resultFlag;
}

VERIFY(0x02489D28, searchEntriesForIndex3_02489D28);
