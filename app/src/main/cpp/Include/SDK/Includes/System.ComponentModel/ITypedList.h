#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ITypedList
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ITypedList", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetListName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* listAccessors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetListName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listAccessors);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetItemProperties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* listAccessors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listAccessors);
			}
			
		};
	}
}
