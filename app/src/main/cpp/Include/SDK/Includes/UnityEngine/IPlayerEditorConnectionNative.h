#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class IPlayerEditorConnectionNative
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "IPlayerEditorConnectionNative", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisconnectAll() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectAll", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendMessage(BNM::IL2CPP::Il2CppObject* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int playerId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendMessage", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, data, playerId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TrySendMessage(BNM::IL2CPP::Il2CppObject* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int playerId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySendMessage", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, data, playerId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Poll() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poll", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RegisterInternal(BNM::IL2CPP::Il2CppObject* messageId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnregisterInternal(BNM::IL2CPP::Il2CppObject* messageId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsConnected() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsConnected", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
