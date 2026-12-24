#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InteractorGroupDebugTree : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InteractorGroupDebugTree", BNM::Image("Oculus.Interaction.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetChildren(BNM::IL2CPP::Il2CppObject* node, BNM::IL2CPP::Il2CppObject** children) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetChildren", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, children);
		}
		
	};
}
