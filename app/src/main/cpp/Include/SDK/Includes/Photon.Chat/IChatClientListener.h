#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class IChatClientListener
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "IChatClientListener", BNM::Image("PhotonChat.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DebugReturn(BNM::Types::byte level, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugReturn", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisconnected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisconnected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConnected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnChatStateChange(int state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnChatStateChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGetMessages(BNM::Structures::Mono::String* channelName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* senders, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* messages) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGetMessages", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelName, senders, messages);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPrivateMessage(BNM::Structures::Mono::String* sender, BNM::IL2CPP::Il2CppObject* message, BNM::Structures::Mono::String* channelName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPrivateMessage", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, message, channelName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSubscribed(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* channels, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSubscribed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels, results);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUnsubscribed(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* channels) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnsubscribed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStatusUpdate(BNM::Structures::Mono::String* user, int status, bool gotMessage, BNM::IL2CPP::Il2CppObject* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStatusUpdate", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](user, status, gotMessage, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUserSubscribed(BNM::Structures::Mono::String* channel, BNM::Structures::Mono::String* user) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUserSubscribed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, user);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUserUnsubscribed(BNM::Structures::Mono::String* channel, BNM::Structures::Mono::String* user) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUserUnsubscribed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, user);
			}
			
		};
	}
}
