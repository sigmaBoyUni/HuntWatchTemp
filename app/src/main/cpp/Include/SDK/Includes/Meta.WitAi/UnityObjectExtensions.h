#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class UnityObjectExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "UnityObjectExtensions", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroySafely(BNM::UnityEngine::Object* unityObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroySafely", 1);
				return __bnm__method__(unityObject);
			}
			
		};
	}
}
