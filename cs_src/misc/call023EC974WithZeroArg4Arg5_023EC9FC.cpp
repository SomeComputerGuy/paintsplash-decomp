#include "paintsplash.h"

struct Opaque023EC9FC {
    u8 _opaque;
};

static void call023EC974WithZeroArg4Arg5_023EC9FC(Opaque023EC9FC* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023EC9FC, void, self, arg4);
    gabi::call<void>(0x023EC974, self, 0u, 0u, arg4);
}

VERIFY(0x023EC9FC, call023EC974WithZeroArg4Arg5_023EC9FC);
