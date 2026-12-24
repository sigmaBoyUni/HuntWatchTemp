#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportOrientationHandler360 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportOrientationHandler360", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeTeleportDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTeleportDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTeleportDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTeleportDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
