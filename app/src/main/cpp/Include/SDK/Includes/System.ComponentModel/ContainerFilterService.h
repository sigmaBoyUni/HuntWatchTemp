#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ContainerFilterService : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ContainerFilterService", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.ComponentCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FilterComponents(BNM::IL2CPP::Il2CppObject* components) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterComponents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](components);
			}
			
		};
	}
}
