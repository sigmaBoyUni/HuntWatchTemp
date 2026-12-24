#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SchemeSettingElementCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SchemeSettingElementCollection", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.ConfigurationElementCollectionType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CollectionType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CollectionType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.SchemeSettingElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Configuration.SchemeSettingElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Configuration.ConfigurationElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateNewElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNewElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetElementKey(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexOf(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			
		};
	}
}
