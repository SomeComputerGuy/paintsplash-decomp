#include "paintsplash.h"

struct Obj_026B79F8 {
    u8 _opaque[0x6E6];
};

static void initTextFields_026B79F8(Obj_026B79F8* self)
{
    PAINTSPLASH_FUNC(0x026B79F8, void, self);
    u32 selfAddr = gabi::ea(self);
    gabi::call<void>(0x026BA23C, selfAddr + 0x5F4u, selfAddr + 0x204u, 0x100A6944u);
    u32 firstStr = (gabi::load<u8>(selfAddr + 0x4B7u) == 1) ? 0x100A6960u : 0x100A68C4u;
    u32 firstResult = gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, firstStr);
    u8 flag0x4A5 = gabi::load<u8>(selfAddr + 0x4A5u);
    gabi::store<u32>(selfAddr + 0x540u, firstResult);
    if (flag0x4A5 == 1) {
        u32 str = (gabi::load<u8>(selfAddr + 0x4B8u) == 1) ? 0x100A6978u : 0x100A68D4u;
        gabi::store<u32>(selfAddr + 0x544u, gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, str));
    }
    if (gabi::load<u8>(selfAddr + 0x4A5u) == 2) {
        u32 str = (gabi::load<u8>(selfAddr + 0x4B8u) == 1) ? 0x100A6978u : 0x100A68D4u;
        u32 result = gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, str);
        gabi::store<u32>(selfAddr + 0x544u, result);
        gabi::store<u32>(selfAddr + 0x548u, gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, 0x100A68E4u));
    }
    gabi::store<u32>(selfAddr + 0x54Cu, gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, 0x100A6990u));
    gabi::store<u32>(selfAddr + 0x550u, gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, 0x100A69A4u));
    gabi::store<u32>(selfAddr + 0x554u, gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, 0x100A69B8u));
    gabi::store<u32>(selfAddr + 0x55Cu, gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, 0x100A68F4u));
    gabi::store<u32>(selfAddr + 0x560u, gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, 0x100A6908u));
    gabi::store<u32>(selfAddr + 0x564u, gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, 0x100A691Cu));
    gabi::store<u32>(selfAddr + 0x568u, gabi::call<u32>(0x026B9E30, selfAddr + 0x204u, 0x100A6930u));
    gabi::store<u32>(selfAddr + 0x514u, gabi::call<u32>(0x026B9EAC, selfAddr + 0x204u, 0x100A6990u));
    gabi::store<u32>(selfAddr + 0x518u, gabi::call<u32>(0x026B9EAC, selfAddr + 0x204u, 0x100A69A4u));
    gabi::store<u32>(selfAddr + 0x51Cu, gabi::call<u32>(0x026B9EAC, selfAddr + 0x204u, 0x100A69B8u));
    gabi::store<u32>(selfAddr + 0x524u, gabi::call<u32>(0x026B9EAC, selfAddr + 0x204u, 0x100A68F4u));
    gabi::store<u32>(selfAddr + 0x528u, gabi::call<u32>(0x026B9EAC, selfAddr + 0x204u, 0x100A6908u));
    gabi::store<u32>(selfAddr + 0x52Cu, gabi::call<u32>(0x026B9EAC, selfAddr + 0x204u, 0x100A691Cu));
    gabi::store<u32>(selfAddr + 0x530u, gabi::call<u32>(0x026B9EAC, selfAddr + 0x204u, 0x100A6930u));
    u32 checkResult = gabi::call<u32>(0x026B7984, gabi::load<u32>(selfAddr + 0x208u), 0x100A69D8u);
    if (checkResult != 0)
        gabi::store<u8>(selfAddr + 0x6E5u, 1);
}

VERIFY(0x026B79F8, initTextFields_026B79F8);
