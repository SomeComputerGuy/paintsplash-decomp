#include "paintsplash.h"

static s32 func_021CA080()
{
    PAINTSPLASH_FUNC(0x021CA080, s32);
    if (gabi::load<s32>(0x100D6D30u) == 0) {
        gabi::store<s32>(0x100D6D30u, 1); gabi::store<s32>(0x100D6D2Cu, 0x10021A50);
        gabi::call<void>(0x021CA3E8, 0x100D6D1C, 0);
        gabi::store<s32>(0x100D6D00u, 0); gabi::store<s32>(0x100D6D04u, 0); gabi::store<s32>(0x100D6D2Cu, 0x10021AB0); gabi::store<s32>(0x100D6CFCu, 0); gabi::store<s32>(0x100D6CE8u, 0); gabi::store<s32>(0x100D6D08u, 0); gabi::store<s32>(0x100D6D18u, 0); gabi::store<s32>(0x100D6CF8u, 0); gabi::store<s32>(0x100D6CECu, 0); gabi::store<s32>(0x100D6D0Cu, 0); gabi::store<s32>(0x100D6D14u, 0); gabi::store<s32>(0x100D6CF4u, 0); gabi::store<s32>(0x100D6CF0u, 0); gabi::store<s32>(0x100D6CE4u, 0); gabi::store<s32>(0x100D6D10u, 0);
        gabi::call<void>(0x0274626C, 0x100B4080);
    }
    return 0x100D6CE4;
}

VERIFY(0x021CA080, func_021CA080);
