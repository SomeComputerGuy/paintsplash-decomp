#include "paintsplash.h"

struct Holder0229E8A0 {
    u8 _pad0x10C[0x10C];
    gfn mFunc0x10C;
};

struct ObjectB0229E8A0 {
    u8 _pad0x974[0x974];
    gptr<Holder0229E8A0> mField0x974;
};

struct ObjectA0229E8A0 {
    u8 _pad0x8[0x8];
    be<f32> mField0x8;
    u8 _pad0xC[0xD];
    be<u8> mField0x19;
};

PAINTSPLASH_OFFSET(Holder0229E8A0, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(ObjectB0229E8A0, mField0x974, 0x974);
PAINTSPLASH_OFFSET(ObjectA0229E8A0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ObjectA0229E8A0, mField0x19, 0x19);

static void func0229E8A0(ObjectA0229E8A0* a, ObjectB0229E8A0* b)
{
    PAINTSPLASH_FUNC(0x0229E8A0, void, a, b);
    auto dispatch = [b](const char* name) {
        gabi::call_ptr<void>(b->mField0x974->mFunc0x10C.get(), b, name, 0u, 0u);
    };
    if (gabi::call<u32>(0x02263F38, b, STR(0x1002C734), 0u) != 0) {
        if (gabi::call<u32>(0x022644B4, b, 0u) == 0) {
            return;
        }
    }
    if (gabi::call<u32>(0x02263F38, b, STR(0x1002C750), 0u) == 0) {
        goto checkByte;
    }
    if (gabi::call<u32>(0x022644B4, b, 0u) == 0) {
        return;
    }
checkByte:
    if (gabi::call<u32>(0x02263F38, b, STR(0x1002C76C), 0u) == 0) {
        goto byteCheck;
    }
    if (gabi::call<u32>(0x022644B4, b, 0u) == 0) {
        return;
    }
byteCheck:
    if (a->mField0x19 == 0) {
        goto floatCheck;
    }
    if (gabi::call<u32>(0x02263F38, b, STR(0x1002C6E0), 0u) != 0) {
        return;
    }
    dispatch(STR(0x1002C6E0));
    return;
floatCheck:
    {
        f32 value = gabi::call<f32>(0x02260AF4, b);
        f32 threshold = gabi::fadds_ppc((f32)a->mField0x8, gabi::load<f32>(0x100B4B94));
        if (value == threshold) {
            if (gabi::call<u32>(0x02263F38, b, STR(0x1002C6F8), 0u) != 0) {
                return;
            }
            dispatch(STR(0x1002C6F8));
            return;
        }
    }
    {
        f32 value = gabi::call<f32>(0x02260AF4, b);
        if (!(value > (f32)a->mField0x8)) {
            goto lowPath;
        }
        f32 saved = gabi::call<f32>(0x02262FB8, b);
        f32 value2 = gabi::call<f32>(0x02260AF4, b);
        if (!(saved < value2)) {
            return;
        }
        if (gabi::call<u32>(0x02263F38, b, STR(0x1002C6C4), 0u) != 0) {
            return;
        }
        dispatch(STR(0x1002C6C4));
        return;
    }
lowPath:
    if (gabi::call<u32>(0x02263F38, b, STR(0x1002C71C), 0u) == 0) {
        dispatch(STR(0x1002C71C));
    }
}
VERIFY(0x0229E8A0, func0229E8A0);
