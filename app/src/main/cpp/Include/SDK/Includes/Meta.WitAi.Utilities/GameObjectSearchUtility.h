#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Utilities {
			class GameObjectSearchUtility

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Utilities", "GameObjectSearchUtility", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: T */
				template <typename T = void*> static T FindSceneObject(bool includeInactive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSceneObject", 1);
					return __bnm__method__(includeInactive);
				}
				/* @brief Orig Type: T[] */
				template <typename T = void*> static T FindSceneObjects(bool includeInactive, bool returnImmediately) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSceneObjects", 2);
					return __bnm__method__(includeInactive, returnImmediately);
				}
				
			};
		}
	}
}
