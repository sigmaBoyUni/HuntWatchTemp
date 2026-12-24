#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ProjectionUtils

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ProjectionUtils", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Ortho(float left, float right, float bottom, float top, float near, float far) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ortho", 6);
				return __bnm__method__(left, right, bottom, top, near, far);
			}
			
		};
	}
}
