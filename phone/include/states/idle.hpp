#ifndef H_IDLE_A_CALL
#define H_IDLE_A_CALL
#include "../state_interface.hpp"
class IdleState final : public PhoneStateI {
public:
    IdleState();
    void call(PhoneModel*, str) override;
    void accept_call(PhoneModel*, str) override;
    void finish_call(PhoneModel*, str) override;
    void send_message(PhoneModel*, str) override;
    void to_up_balance(PhoneModel*, double) override;
};
#endif
