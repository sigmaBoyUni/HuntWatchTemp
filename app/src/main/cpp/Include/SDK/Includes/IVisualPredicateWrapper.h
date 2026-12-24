#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IVisualPredicateWrapper
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IVisualPredicateWrapper", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Predicate(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Predicate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		
	};
}
