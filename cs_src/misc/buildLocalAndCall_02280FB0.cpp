#include "paintsplash.h"
PAINTSPLASH_OPAQUE(Self02280FB0);
struct LocalObj02280FB0 {
    u8 _pad0x38[0x38];
};
static void buildLocalAndCall_02280FB0(Self02280FB0* arg1, Self02280FB0* arg2)
{
    PAINTSPLASH_FUNC(0x02280FB0, void, arg1, arg2);
    gabi::Local<LocalObj02280FB0> local;
    gabi::call<void>(0x0228B6EC, local.get(), arg1);
    gabi::call<void>(0x0228B7B8, local.get());
    gabi::call<void>(0x0228BA98, local.get(), arg2);
}
VERIFY(0x02280FB0, buildLocalAndCall_02280FB0);
