#include "paintsplash.h"
#include "Class_023EC9FC.h"

static void process023EC8E0_023EC8E0(Class_023EC9FC* selfAddr, u32 arg)
{
    PAINTSPLASH_FUNC(0x023EC8E0, void, selfAddr, arg);
    if (arg == 0) {
        return;
    }
    u32 index = selfAddr->mEntryCount0x58.get();
    u32 base = gabi::ea(selfAddr) + 0x170u;
    u32 table = gabi::load<u32>(base - 0x120u);
    gabi::store<u32>(gabi::ea(selfAddr) + 0x58u, index + 1u);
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
