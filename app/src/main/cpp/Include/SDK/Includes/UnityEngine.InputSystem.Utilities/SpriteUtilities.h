#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class SpriteUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "SpriteUtilities", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Sprite */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateCircleSprite(int radius, BNM::Structures::Unity::Color32 colour) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCircleSprite", 2);
					return __bnm__method__(radius, colour);
				}
				
			};
		}
	}
}
