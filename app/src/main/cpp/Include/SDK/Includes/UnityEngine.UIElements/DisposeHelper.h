#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DisposeHelper : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DisposeHelper", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyDisposedUsed(BNM::IL2CPP::Il2CppObject* disposable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyDisposedUsed", 1);
				return __bnm__method__(disposable);
			}
			
		};
	}
}
