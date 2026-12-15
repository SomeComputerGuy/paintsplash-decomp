#include "paintsplash.h"

struct Local02642F84 { be<u32> mField0x0; be<u32> mField0x4; be<u32> mField0x8; be<u32> mField0xC; be<u32> mField0x10; be<u32> mField0x14; be<u32> mField0x18; be<u32> mField0x1C; };
struct Opaque02642F84 { u8 _opaque; };

static void createAndProcessLocal02642F84(Opaque02642F84* self)
{
    PAINTSPLASH_FUNC(0x02642F84, void, self);
    gabi::Local<Local02642F84> local;
    gabi::call<void>(0x023D4564, local.get(), self);
    gabi::call<void>(0x023D4754, local.get());
}

VERIFY(0x02642F84, createAndProcessLocal02642F84);
