#ifndef H_TALKING_STATE
#define H_TALKING_STATE
#include "../state_interface.hpp"
class TalkingState final : public PhoneStateI {
public:
    TalkingState();
    void call(PhoneModel*, str) override;
    void accept_call(PhoneModel*, str) override;
    void finish_call(PhoneModel*, str) override;
    void send_message(PhoneModel*, str) override;
    void to_up_balance(PhoneModel*, double) override;
};
#endif
