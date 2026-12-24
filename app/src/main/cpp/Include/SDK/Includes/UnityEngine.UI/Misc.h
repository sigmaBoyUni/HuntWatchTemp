#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Misc

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Misc", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Destroy(BNM::UnityEngine::Object* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroyImmediate(BNM::UnityEngine::Object* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyImmediate", 1);
				return __bnm__method__(obj);
			}
			
		};
	}
}
