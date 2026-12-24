#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class StyleValueCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleValueCollection", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StyleValue> */
			template <typename T = void* /*GENERICTYPE*/> T m_Values() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Values");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StyleValue> */
			void set_m_Values(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Values");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.StyleLength */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStyleLength(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyleLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleFloat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStyleFloat(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyleFloat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleInt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStyleInt(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyleInt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetStyleValue(int id, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetStyleValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetStyleValue(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStyleValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
