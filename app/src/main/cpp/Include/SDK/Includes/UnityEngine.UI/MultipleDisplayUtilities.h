#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class MultipleDisplayUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "MultipleDisplayUtilities", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetRelativeMousePositionForDrag(BNM::IL2CPP::Il2CppObject* eventData, BNM::IL2CPP::Il2CppObject* position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRelativeMousePositionForDrag", 2);
				return __bnm__method__(eventData, position);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T RelativeMouseAtScaled(BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RelativeMouseAtScaled", 1);
				return __bnm__method__(position);
			}
			
		};
	}
}
