#include "paintsplash.h"

struct Object021DDDBC {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
    u8 _pad0x5C[0x5C - 0x50 - 4];
    be<u32> mField0x5C;
    u8 _pad0x130[0x130 - 0x5C - 4];
    be<u32> mField0x130;
    be<u32> mField0x134;
    be<u32> mField0x138;
    be<u32> mField0x13C;
    be<u32> mField0x140;
};

PAINTSPLASH_OFFSET(Object021DDDBC, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object021DDDBC, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object021DDDBC, mField0x130, 0x130);
PAINTSPLASH_OFFSET(Object021DDDBC, mField0x134, 0x134);
PAINTSPLASH_OFFSET(Object021DDDBC, mField0x138, 0x138);
PAINTSPLASH_OFFSET(Object021DDDBC, mField0x13C, 0x13C);
PAINTSPLASH_OFFSET(Object021DDDBC, mField0x140, 0x140);

static Object021DDDBC* initGlobal021DDDBC()
{
    PAINTSPLASH_FUNC(0x021DDDBC, Object021DDDBC*);
    Object021DDDBC* obj = gabi::at<Object021DDDBC>(0x100D6D5Cu);
    if ((s32)gabi::load<u32>(0x100D6EA0u) == 0) {
        gabi::store<u32>(0x100D6EA0u, 1u);
        gabi::call<void>(0x021DCB40, obj);
        obj->mField0x50 = 0u; obj->mField0x5C = 0u; obj->mField0x138 = 0x10021C2Cu; obj->mField0x13C = 0u; obj->mField0x140 = 0u;
        gabi::call<void>(0x0274626C, 0x100B408Cu);
    }
    if ((s32)obj->mField0x130 == 0) {
        gabi::call<void>(0x021DCDF8, obj, 0x10021CCCu);
        u32 value = obj->mField0x130 & 0xFFFFFFFEu;
        obj->mField0x134 = 1u; obj->mField0x130 = value | 1u; obj->mField0x140 = 0x10021CC8u;
    }
    return obj;
}

VERIFY(0x021DDDBC, initGlobal021DDDBC);
