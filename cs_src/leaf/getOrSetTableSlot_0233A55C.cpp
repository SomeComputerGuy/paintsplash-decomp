#include "paintsplash.h"

struct TableSlot0233A55C {
    be<u32> mValue;
};

static u32 getOrSetTableSlot_0233A55C(u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0233A55C, u32, index, value);
    TableSlot0233A55C* slot = gabi::at<TableSlot0233A55C>(0x1012A59Cu + ((index << 2) & 0xFFFFFFFCu));
    u32 current = slot->mValue;
    if ((s32)current != 0) return current;
    slot->mValue = value;
    return value;
}

VERIFY(0x0233A55C, getOrSetTableSlot_0233A55C);
