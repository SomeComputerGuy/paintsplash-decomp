#include "paintsplash.h"

struct WordSlot024E0FC0 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(WordSlot024E0FC0, mValue0x0, 0x0);

static void setSecondFlagBit_024E0FC0(u8* first, u32 second, u32 flag)
{
    PAINTSPLASH_FUNC(0x024E0FC0, void, first, second, flag);
    u32 previous = gabi::call<u32>(0x02414A40, first);
    u32 handle = gabi::call<u32>(0x021348B0, previous);
    u8* context = gabi::call<u8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<WordSlot024E0FC0> slot;
    gabi::call<void>(0x021AE9C0, gabi::at<u8>(handle), slot.get(), second, context);
    u32 previous2 = gabi::call<u32>(0x02414A40, slot.get());
    u8* target = gabi::call<u8*>(0x021349C0, previous2);
    u32 word = gabi::load<u32>(gabi::ea(target) + 0x120u);
    if ((s32)flag != 0) gabi::store<u32>(gabi::ea(target) + 0x120u, word | 0x20000u);
    else gabi::store<u32>(gabi::ea(target) + 0x120u, word & ~0x20000u);
    u8* context2 = gabi::call<u8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(gabi::ea(context2) + 0x14u, 1u);
}

VERIFY(0x024E0FC0, setSecondFlagBit_024E0FC0);
