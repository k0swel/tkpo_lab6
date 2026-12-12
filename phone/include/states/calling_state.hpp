#ifndef H_CALLING_STATE
#define H_CALLING_STATE
#include "../state_interface.hpp"
class CallingState final : public PhoneStateI {
public:
    CallingState();
    void call(PhoneModel*, str) override;
    void accept_call(PhoneModel*, str) override;
    void finish_call(PhoneModel*, str) override;
    void send_message(PhoneModel*, str) override;
    void to_up_balance(PhoneModel*, double) override;
};
#endif
