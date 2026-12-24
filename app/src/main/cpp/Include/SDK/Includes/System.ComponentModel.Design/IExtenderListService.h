#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class IExtenderListService
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "IExtenderListService", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.ComponentModel.IExtenderProvider[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetExtenderProviders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtenderProviders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
