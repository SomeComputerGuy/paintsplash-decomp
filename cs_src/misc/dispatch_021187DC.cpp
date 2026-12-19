#include "paintsplash.h"
#include "g_globals.h"

struct DispatchVtable021187DC {
    u8 _pad0x194[0x194];
    gfn handler;
};

struct DispatchOwner021187DC {
    gptr<DispatchVtable021187DC> vtable;
};

struct DispatchSelf021187DC {
    gptr<DispatchOwner021187DC> owner;
};

struct DispatchNode021187DC {
    be<u32> value;
    gptr<DispatchNode021187DC> next;
};

PAINTSPLASH_OFFSET(DispatchVtable021187DC, handler, 0x194);
PAINTSPLASH_OFFSET(DispatchNode021187DC, next, 0x4);

static void dispatch_021187DC(DispatchSelf021187DC* self)
{
    PAINTSPLASH_FUNC(0x021187DC, void, self);
    DispatchNode021187DC* node = gabi::at<DispatchNode021187DC>(g_100B33C4.get());
    if (!node) return;
    for (;;) {
        DispatchOwner021187DC* owner = self->owner;
        u32 handler = owner->vtable->handler.get();
        u32 value = node->value ^ handler ^ owner->vtable->handler.get();
        gabi::call_ptr<void>(handler, owner, value);
        gabi::call<void>(0x02113888, self->owner.get());
        DispatchOwner021187DC* ownerAgain = self->owner;
        gabi::call_ptr<void>(ownerAgain->vtable->handler.get(), ownerAgain, gabi::at<void>(0x1001624C));
        node = node->next;
        if (!node) return;
    }
}

VERIFY(0x021187DC, dispatch_021187DC);
