#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class InputLayoutLoader

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "InputLayoutLoader", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterInputLayouts() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInputLayouts", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
