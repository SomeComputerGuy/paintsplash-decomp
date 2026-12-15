#include "paintsplash.h"

struct Item023FEB20 {
    u8 _pad0x0C[0x0C];
    be<f32> mValue0x0C;
};

struct Entry023FEB20 {
    be<u32> mFirst0x00;
    u8 _pad0x04[0x04];
    be<u32> mCount0x08;
};

PAINTSPLASH_OFFSET(Entry023FEB20, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(Entry023FEB20, mCount0x08, 0x08);
PAINTSPLASH_OFFSET(Item023FEB20, mValue0x0C, 0x0C);

static u32 f_023FEB20(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x023FEB20, u32, base, index);
    Entry023FEB20* entry = gabi::at<Entry023FEB20>(base + 0x3F7A28u + index * 12u);
    u32 count = entry->mCount0x08;
    if (count == 0) {
        return 0;
    }
    f32 target = *gabi::at<be<f32>>(0x100434F8u); u32 item = entry->mFirst0x00;
    for (u32 i = 0; i < count; ++i) {
        if (target != gabi::at<Item023FEB20>(item)->mValue0x0C) {
            return 1;
        }
        item += ((0x68u >> 1u) << 1u);
    }
    return 0;
}

VERIFY(0x023FEB20, f_023FEB20);
