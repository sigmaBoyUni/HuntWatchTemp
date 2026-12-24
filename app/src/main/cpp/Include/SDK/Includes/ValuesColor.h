#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ValuesColor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ValuesColor", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Func`3<UnityEngine.Color,UnityEngine.Color,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T $SameFunc$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SameFunc$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<UnityEngine.Color,UnityEngine.Color,System.Boolean> */
		void set_$SameFunc$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$SameFunc$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Func`3<UnityEngine.Color,UnityEngine.Color,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T get_SameFunc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SameFunc", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSame(BNM::Structures::Unity::Color c, BNM::Structures::Unity::Color d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSame", 2);
			return __bnm__method__(c, d);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T Lerp(BNM::Structures::Unity::Color a, BNM::Structures::Unity::Color b, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 3);
			return __bnm__method__(a, b, t);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateComputedStyle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateComputedStyle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateComputedStyle_1(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateComputedStyle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		
	};
}
