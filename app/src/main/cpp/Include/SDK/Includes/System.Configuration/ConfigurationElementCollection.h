#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class ConfigurationElementCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "ConfigurationElementCollection", BNM::Image("System.Configuration.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.ConfigurationElementCollectionType */
			template <typename T = int> T get_CollectionType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CollectionType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ElementName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElementName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ThrowOnDuplicate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThrowOnDuplicate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			
		};
	}
}
