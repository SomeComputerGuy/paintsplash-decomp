#include "paintsplash.h"

static void process023EC8E0_023EC8E0(u32 selfAddr, u32 arg)
{
    PAINTSPLASH_FUNC(0x023EC8E0, void, selfAddr, arg);
    if (arg == 0) {
        return;
    }
    u32 index = gabi::load<u32>(selfAddr + 0x58u);
    u32 base = selfAddr + 0x170u;
    u32 table = gabi::load<u32>(base - 0x120u);
    gabi::store<u32>(selfAddr + 0x58u, index + 1u);
    gabi::store<u32>(table + ((index << 2) & 0xFFFFFFFCu), arg);
    u32 prev = 0;
    if (index != 0) {
        prev = base + index * 0x48u - 0x48u;
    }
    u32 elem = base + index * 0x48u;
    gabi::call<void>(0x023EC6C4, elem, arg, prev);
    if (prev == 0) {
        return;
    }
    gabi::call<void>(0x023EC8C8, prev, elem);
}

VERIFY(0x023EC8E0, process023EC8E0_023EC8E0);
