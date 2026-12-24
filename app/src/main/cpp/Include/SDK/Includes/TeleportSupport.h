#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportSupport : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportSupport", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _eventsActive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_eventsActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__eventsActive(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_eventsActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LocomotionTeleport */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $LocomotionTeleport$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LocomotionTeleport$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LocomotionTeleport */
		void set_$LocomotionTeleport$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LocomotionTeleport$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: LocomotionTeleport */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocomotionTeleport() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocomotionTeleport", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LocomotionTeleport(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LocomotionTeleport", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogEventHandler(BNM::Structures::Mono::String* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogEventHandler", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddEventHandlers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEventHandlers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveEventHandlers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEventHandlers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
