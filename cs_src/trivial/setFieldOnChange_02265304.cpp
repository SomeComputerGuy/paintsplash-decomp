#include "paintsplash.h"

struct Obj02265304 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
    u8 _pad0x1CA[0x1CA];
    be<u8> mField0x54A;
    u8 _pad0x34D[0x34D];
    be<u32> mField0x898;
};

PAINTSPLASH_OFFSET(Obj02265304, mField0x37C, 0x37C);
PAINTSPLASH_OFFSET(Obj02265304, mField0x54A, 0x54A);
PAINTSPLASH_OFFSET(Obj02265304, mField0x898, 0x898);

static void setFieldOnChange_02265304(Obj02265304* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02265304, void, self, key);
    if (self->mField0x37C != key) {
        u32 value = self->mField0x898; self->mField0x37C = key;
        if (value != 0) {
            gabi::call<void>(0x02286D1C, value, key, self);
            self->mField0x54A = 1;
        }
    }
}

VERIFY(0x02265304, setFieldOnChange_02265304);
