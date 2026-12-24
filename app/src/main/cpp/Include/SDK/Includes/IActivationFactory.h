#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IActivationFactory : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IActivationFactory", BNM::Image("__Generated"));
		}
		
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ActivateInstance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateInstance", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
