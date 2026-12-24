#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class IMatchmakingCallbacks
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "IMatchmakingCallbacks", BNM::Image("PhotonRealtime.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFriendListUpdate(void* /*GENERICTYPE*/ friendList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFriendListUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friendList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCreatedRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreatedRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCreateRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreateRoomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinedRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRoomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinRandomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRandomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnLeftRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
