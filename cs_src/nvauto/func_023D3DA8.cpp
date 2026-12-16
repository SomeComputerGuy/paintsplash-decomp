#include "paintsplash.h"

static void func_023D3DA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023D3DA8, void, arg0);
    gabi::call<s32>(0x023D3D60, arg0, arg0);
    gabi::call<s32>(0x023D3D60, arg0, arg0 + 0x60);
    gabi::call<s32>(0x023D3D60, arg0, arg0 + 0xC0);
}

VERIFY(0x023D3DA8, func_023D3DA8);
