#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class PlayerConnectionInternal : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PlayerConnectionInternal", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_IPlayerEditorConnectionNative_SendMessage(BNM::IL2CPP::Il2CppObject* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int playerId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.IPlayerEditorConnectionNative.SendMessage", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, data, playerId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UnityEngine_IPlayerEditorConnectionNative_TrySendMessage(BNM::IL2CPP::Il2CppObject* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int playerId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.IPlayerEditorConnectionNative.TrySendMessage", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, data, playerId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_IPlayerEditorConnectionNative_Poll() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.IPlayerEditorConnectionNative.Poll", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_IPlayerEditorConnectionNative_RegisterInternal(BNM::IL2CPP::Il2CppObject* messageId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.IPlayerEditorConnectionNative.RegisterInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_IPlayerEditorConnectionNative_UnregisterInternal(BNM::IL2CPP::Il2CppObject* messageId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.IPlayerEditorConnectionNative.UnregisterInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_IPlayerEditorConnectionNative_Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.IPlayerEditorConnectionNative.Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UnityEngine_IPlayerEditorConnectionNative_IsConnected() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.IPlayerEditorConnectionNative.IsConnected", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_IPlayerEditorConnectionNative_DisconnectAll() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.IPlayerEditorConnectionNative.DisconnectAll", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsConnected() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::PlayerConnectionInternal::IsConnected");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Initialize() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::PlayerConnectionInternal::Initialize");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterInternal(BNM::Structures::Mono::String* messageId) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::PlayerConnectionInternal::RegisterInternal");
			return (T)__bnm__method__(messageId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnregisterInternal(BNM::Structures::Mono::String* messageId) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::PlayerConnectionInternal::UnregisterInternal");
			return (T)__bnm__method__(messageId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SendMessage(BNM::Structures::Mono::String* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int playerId) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("UnityEngine::PlayerConnectionInternal::SendMessage");
			return (T)__bnm__method__(messageId, data, playerId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TrySendMessage(BNM::Structures::Mono::String* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int playerId) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("UnityEngine::PlayerConnectionInternal::TrySendMessage");
			return (T)__bnm__method__(messageId, data, playerId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PollInternal() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::PlayerConnectionInternal::PollInternal");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DisconnectAll() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::PlayerConnectionInternal::DisconnectAll");
			return (T)__bnm__method__();
		}
		
	};
}
