#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportTargetHandlerPhysical : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportTargetHandlerPhysical", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ConsiderTeleport(BNM::Structures::Unity::Vector3 start, BNM::IL2CPP::Il2CppObject* end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsiderTeleport", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		
	};
}
