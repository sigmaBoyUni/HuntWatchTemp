#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class INotifyValueChangedExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "INotifyValueChangedExtensions", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RegisterValueChangedCallback(void* /*GENERICTYPE*/ control, void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterValueChangedCallback", 2);
				return __bnm__method__(control, callback);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T UnregisterValueChangedCallback(void* /*GENERICTYPE*/ control, void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterValueChangedCallback", 2);
				return __bnm__method__(control, callback);
			}
			
		};
	}
}
