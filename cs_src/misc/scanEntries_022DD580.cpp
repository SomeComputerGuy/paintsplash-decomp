#include "paintsplash.h"
#include "Class_022DD0F4.h"
#include "g_globals.h"

struct Result022DD580 {
    u8 _pad0x9A4[0x9A4];
    be<u32> mField0x9A4;
    be<u32> mField0x9A8;
};

PAINTSPLASH_OFFSET(Result022DD580, mField0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(Result022DD580, mField0x9A8, 0x9A8);

static void scanEntries_022DD580(Class_022DD0F4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022DD580, void, self, flag);
    if ((s32)flag != 0) {
        for (u32 i = 0; i < 0x200u; ++i) {
            u32 entry = gabi::load<u32>(self->field_0xC + i * 4u);
            u32 inner = gabi::load<u32>(entry + 4u);
            if (inner != 0) {
                u32 value = gabi::load<u32>(inner + 0x9A4u);
                if ((s32)value != -1) {
                    gabi::call<void>(0x02223360, gabi::at<u8>(g_100B5F58.get()), value);
                }
            }
        }
    }
    gabi::call<void>(0x022DD3F8, self);
    Result022DD580* result = gabi::call<Result022DD580*>(0x022D9420, gabi::at<u8>(g_100B5EF4.get()));
    u32 indirect = gabi::load<u32>(gabi::load<u32>(gabi::ea(result) + 0x9A8u) + 0x14u);
    gabi::call_ptr<void>(indirect, gabi::at<u8>(gabi::ea(result) + 0x9A4u));
    gabi::call<void>(0x022DD2F0, self, (u32)result->mField0x9A4);
}

VERIFY(0x022DD580, scanEntries_022DD580);
