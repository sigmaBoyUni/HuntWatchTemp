#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class RegisterUpdateCallback

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "RegisterUpdateCallback", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Deinitialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deinitialize", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
