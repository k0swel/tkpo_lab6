#include "../../include/states/calling_state.hpp"
#include "../../include/phone.hpp"
#include "../../include/states/idle.hpp"
#include "../../include/errors.hpp"
CallingState::CallingState() : PhoneStateI(PhoneState::CALLING) {}
void CallingState::call(PhoneModel*, str) { throw StateErrors::InsuitableStateError("Исходящий вызов уже выполняется"); }
void CallingState::accept_call(PhoneModel*, str) { throw StateErrors::InsuitableStateError("Нельзя принять другой вызов"); }
void CallingState::finish_call(PhoneModel* phone, str peer) {
    if (peer.empty()) peer = phone->GetPeerNumber();
    if (peer.empty()) throw StateErrors::InsuitableStateError("Нет ожидающего вызова");
    phone->_sendProtocolEvent("CALL_CANCELLED", peer);
    phone->ClearPeerNumber();
    phone->ClearHistoryMessage();
    phone->change_state(std::make_unique<IdleState>());
}
void CallingState::send_message(PhoneModel*, str) { throw StateErrors::InsuitableStateError("Собеседник ещё не принял вызов"); }
void CallingState::to_up_balance(PhoneModel*, double) { throw StateErrors::InsuitableStateError("Нельзя пополнить баланс во время вызова"); }
