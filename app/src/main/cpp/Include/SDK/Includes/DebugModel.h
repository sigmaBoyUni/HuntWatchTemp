#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DebugModel : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DebugModel", BNM::Image("Oculus.Interaction.dll"));
		}
		
		
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.IActiveState> */
		template <typename T = void* /*GENERICTYPE*/> T GetChildren(BNM::IL2CPP::Il2CppObject* activeState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildren", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
		}
		
	};
}
