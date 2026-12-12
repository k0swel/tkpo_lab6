#ifndef H_BLOCKED_STATE
#define H_BLOCKED_STATE
#include "../state_interface.hpp"
class BlockedState final : public PhoneStateI {
public:
    BlockedState();
    void call(PhoneModel*, str) override;
    void accept_call(PhoneModel*, str) override;
    void finish_call(PhoneModel*, str) override;
    void send_message(PhoneModel*, str) override;
    void to_up_balance(PhoneModel*, double) override;
};
#endif
