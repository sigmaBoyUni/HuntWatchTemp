#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class ColorUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "ColorUtilities", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CompareColors(BNM::Structures::Unity::Color32 a, BNM::Structures::Unity::Color32 b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareColors", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> static T MultiplyColors(BNM::Structures::Unity::Color32 c1, BNM::Structures::Unity::Color32 c2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MultiplyColors", 2);
					return __bnm__method__(c1, c2);
				}
				
			};
		}
	}
}
