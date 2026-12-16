#include "paintsplash.h"

struct CheckedEntry0225837C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Checked0225837C {
    gptr<gptr<CheckedEntry0225837C>> mEntries0x0;
    be<u32> mCount0x4;
};

struct Globals0225837C {
    gptr<Checked0225837C> mField0x00;
    gptr<Checked0225837C> mField0x04;
    be<u32> mPad0x08;
    gptr<Checked0225837C> mField0x0C;
    gptr<Checked0225837C> mField0x10;
    gptr<Checked0225837C> mField0x14;
    gptr<Checked0225837C> mField0x18;
};

PAINTSPLASH_OFFSET(CheckedEntry0225837C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Checked0225837C, mEntries0x0, 0x0);
PAINTSPLASH_OFFSET(Checked0225837C, mCount0x4, 0x4);
PAINTSPLASH_OFFSET(Globals0225837C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Globals0225837C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Globals0225837C, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Globals0225837C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Globals0225837C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Globals0225837C, mField0x18, 0x18);
PAINTSPLASH_SIZE(Globals0225837C, 0x1C);

static constexpr u32 kGlobalsSlot0225837C = 0x100B5F00u;
static constexpr u32 kCheckCall0225837C = 0x02251918u;
static constexpr u32 kEntryOffset0225837C = 0xCu;

static u32 testStoredPointers_0225837C()
{
    PAINTSPLASH_FUNC(0x0225837C, u32);
    Globals0225837C* globals = gabi::at<Globals0225837C>(kGlobalsSlot0225837C); u32 result = 1u; Checked0225837C* value = globals->mField0x0C.get(); if (value != nullptr && gabi::call<u32>(kCheckCall0225837C, reinterpret_cast<u8*>(value) + kEntryOffset0225837C) == 0u) result = 0u; value = globals->mField0x00.get(); if (value != nullptr && gabi::call<u32>(kCheckCall0225837C, reinterpret_cast<u8*>(value) + kEntryOffset0225837C) == 0u) result = 0u; value = globals->mField0x18.get(); if (value != nullptr && gabi::call<u32>(kCheckCall0225837C, reinterpret_cast<u8*>(value) + kEntryOffset0225837C) == 0u) result = 0u; value = globals->mField0x04.get(); if (value != nullptr && gabi::call<u32>(kCheckCall0225837C, reinterpret_cast<u8*>(value) + kEntryOffset0225837C) == 0u) result = 0u; value = globals->mField0x10.get(); if (value != nullptr && gabi::call<u32>(kCheckCall0225837C, reinterpret_cast<u8*>(value) + kEntryOffset0225837C) == 0u) result = 0u; value = globals->mField0x14.get(); if (value != nullptr && gabi::call<u32>(kCheckCall0225837C, reinterpret_cast<u8*>(value) + kEntryOffset0225837C) == 0u) result = 0u;
    return result;
}

VERIFY(0x0225837C, testStoredPointers_0225837C);
