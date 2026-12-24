#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CustomStyleAccess : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CustomStyleAccess", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleSheets.StylePropertyValue> */
		template <typename T = void* /*GENERICTYPE*/> T m_CustomProperties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CustomProperties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleSheets.StylePropertyValue> */
		void set_m_CustomProperties(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CustomProperties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_DpiScaling() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DpiScaling");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_DpiScaling(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DpiScaling");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetContext(void* /*GENERICTYPE*/ customProperties, float dpiScaling) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetContext", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](customProperties, dpiScaling);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetValue(void* /*GENERICTYPE*/ property, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetValue_1(void* /*GENERICTYPE*/ property, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetValue_2(void* /*GENERICTYPE*/ property, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetValue_3(void* /*GENERICTYPE*/ property, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetValue_4(void* /*GENERICTYPE*/ property, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetValue_5(void* /*GENERICTYPE*/ property, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetValue_6(void* /*GENERICTYPE*/ property, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetValue_7(BNM::Structures::Mono::String* propertyName, int valueType, BNM::IL2CPP::Il2CppObject** customProp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName, valueType, customProp);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogCustomPropertyWarning(BNM::Structures::Mono::String* propertyName, int valueType, BNM::IL2CPP::Il2CppObject* customProp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogCustomPropertyWarning", 3);
			return __bnm__method__(propertyName, valueType, customProp);
		}
		
	};
}
