#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ComponentResourceManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ComponentResourceManager", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _resourceSets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resourceSets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set__resourceSets(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_resourceSets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _neutralResourcesCulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_neutralResourcesCulture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			void set__neutralResourcesCulture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_neutralResourcesCulture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NeutralResourcesCulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NeutralResourcesCulture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyResources(BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::String* objectName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyResources", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, objectName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyResources_1(BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::String* objectName, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyResources", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, objectName, culture);
			}
			/* @brief Orig Type: System.Collections.Generic.SortedList`2<System.String,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T FillResources(BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject** resourceSet) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillResources", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture, resourceSet);
			}
			
		};
	}
}
