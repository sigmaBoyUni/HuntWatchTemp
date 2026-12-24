#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace WebSockets {
			class WebSocketValidate

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.WebSockets", "WebSocketValidate", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ThrowIfInvalidState(int currentState, bool isDisposed, int validStates) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfInvalidState", 3);
					return __bnm__method__(currentState, isDisposed, validStates);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ValidateSubprotocol(BNM::Structures::Mono::String* subProtocol) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateSubprotocol", 1);
					return __bnm__method__(subProtocol);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ValidateCloseStatus(int closeStatus, BNM::Structures::Mono::String* statusDescription) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateCloseStatus", 2);
					return __bnm__method__(closeStatus, statusDescription);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ValidateArraySegment(void* /*GENERICTYPE*/ arraySegment, BNM::Structures::Mono::String* parameterName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateArraySegment", 2);
					return __bnm__method__(arraySegment, parameterName);
				}
				
			};
		}
	}
}
