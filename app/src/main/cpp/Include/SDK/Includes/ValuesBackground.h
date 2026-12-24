#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ValuesBackground : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ValuesBackground", BNM::Image("UnityEngine.UIElementsModule.dll"));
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
