#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SessionHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SessionHandler", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: Viveport.Arcade.Session/SessionListener */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T listener() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listener");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Arcade.Session/SessionListener */
		static void set_listener(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("listener");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Viveport.Internal.Arcade.SessionCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getIsReadyHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getIsReadyHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T IsReadyHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReadyHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.Arcade.SessionCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getStartHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getStartHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.Arcade.SessionCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getStopHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getStopHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		
	};
}
