#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IStyleDataGroup$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IStyleDataGroup`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: T */
			template <typename T = void*> T Copy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyFrom(void* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			
		};
	}
}
