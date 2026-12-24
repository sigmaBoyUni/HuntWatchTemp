#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportTransition : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportTransition", BNM::Image("Assembly-CSharp.dll"));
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LocomotionTeleportOnEnterStateTeleporting() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocomotionTeleportOnEnterStateTeleporting", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
