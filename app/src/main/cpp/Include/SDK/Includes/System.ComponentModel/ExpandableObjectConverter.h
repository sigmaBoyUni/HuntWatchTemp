#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ExpandableObjectConverter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ExpandableObjectConverter", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, $value, attributes);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPropertiesSupported(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertiesSupported", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			
		};
	}
}
