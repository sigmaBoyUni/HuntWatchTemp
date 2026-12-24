#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UxmlTraits : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UxmlTraits", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $canHaveAnyAttribute$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$canHaveAnyAttribute$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$canHaveAnyAttribute$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$canHaveAnyAttribute$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_canHaveAnyAttribute(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_canHaveAnyAttribute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, bag, cc);
			}
			
		};
	}
}
