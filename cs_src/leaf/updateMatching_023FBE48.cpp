#include "paintsplash.h"

struct Tested023FBE48 {
    u8 _pad0x2EC[0x2EC];
    be<u32> mThreshold0x2EC;
};

struct Entry023FBE48 {
    u8 _pad0x4F4[0x4F4];
    be<u32> mValue0x4F4;
};

PAINTSPLASH_OFFSET(Tested023FBE48, mThreshold0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Entry023FBE48, mValue0x4F4, 0x4F4);

static void updateMatching023FBE48(Entry023FBE48* base, Tested023FBE48* tested, f32 value)
{
    PAINTSPLASH_FUNC(0x023FBE48, void, base, tested, value);
    u32 tableAddress = gabi::ea(base) + 0x3F7B18u;
    for (u32 index = 0u; index < 0x14u; ++index) {
        u32 entryAddress = tableAddress + index * 0x4FCu;
        if (!(gabi::at<Entry023FBE48>(entryAddress)->mValue0x4F4 > tested->mThreshold0x2EC)) {
            gabi::call<void>(0x02401018, entryAddress, value);
        }
    }
}

VERIFY(0x023FBE48, updateMatching023FBE48);
