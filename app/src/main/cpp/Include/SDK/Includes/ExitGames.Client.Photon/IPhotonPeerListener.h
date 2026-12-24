#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class IPhotonPeerListener
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "IPhotonPeerListener", BNM::Image("Photon3Unity3D.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DebugReturn(BNM::Types::byte level, BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugReturn", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, message);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnOperationResponse(BNM::IL2CPP::Il2CppObject* operationResponse) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOperationResponse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationResponse);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStatusChanged(int statusCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStatusChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statusCode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEvent(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				
			};
		}
	}
}
