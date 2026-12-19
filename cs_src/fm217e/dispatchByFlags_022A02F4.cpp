#include "paintsplash.h"
#include "Class_022A02F4.h"
#include "g_globals.h"

struct Inner022A02F4 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

struct Second022A02F4 {
    u8 _pad0x974[0x974];
    gptr<Inner022A02F4> mInner0x974;
};

PAINTSPLASH_OFFSET(Inner022A02F4, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(Second022A02F4, mInner0x974, 0x974);

static void dispatchByFlags_022A02F4(Class_022A02F4* first, Second022A02F4* second)
{
    PAINTSPLASH_FUNC(0x022A02F4, void, first, second);
    if (first->field_0x8.get() != 0) {
        if (gabi::call<s32>(0x02263F38, second, 0x1002C81Cu) == 0) {
            gabi::call_ptr<void>(second->mInner0x974->mFunc0x10C, second, 0x1002C81Cu, 0u, 0u);
        }
        return;
    }
    if (first->field_0x9.get() != 0) {
        if (gabi::call<s32>(0x02263F38, second, 0x1002C82Cu) != 0) {
            return;
        }
        gabi::call_ptr<void>(second->mInner0x974->mFunc0x10C, second, 0x1002C82Cu, 0u, 0u);
        gabi::call<void>(0x022642EC, second, 0u, g_1002BD2C.get());
        gabi::call<void>(0x02264584, second, 0u, g_1002BD20.get());
        return;
    }
    if (gabi::call<s32>(0x02263F38, second, 0x1002C824u) == 0) {
        gabi::call_ptr<void>(second->mInner0x974->mFunc0x10C, second, 0x1002C824u, 0u, 0u);
    }
}

VERIFY(0x022A02F4, dispatchByFlags_022A02F4);
