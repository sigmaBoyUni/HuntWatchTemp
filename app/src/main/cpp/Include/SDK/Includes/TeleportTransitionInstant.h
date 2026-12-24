#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportTransitionInstant : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportTransitionInstant", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LocomotionTeleportOnEnterStateTeleporting() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocomotionTeleportOnEnterStateTeleporting", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
