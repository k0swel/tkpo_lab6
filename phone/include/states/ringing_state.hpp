#ifndef H_RINGING_STATE
#define H_RINGING_STATE
#include "../state_interface.hpp"
class RingingState final : public PhoneStateI {
public:
    RingingState();
    void call(PhoneModel*, str) override;
    void accept_call(PhoneModel*, str) override;
    void finish_call(PhoneModel*, str) override;
    void send_message(PhoneModel*, str) override;
    void to_up_balance(PhoneModel*, double) override;
};
#endif
