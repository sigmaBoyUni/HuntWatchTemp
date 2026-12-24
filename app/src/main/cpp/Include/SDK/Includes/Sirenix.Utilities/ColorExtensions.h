#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class ColorExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "ColorExtensions", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T trimRGBStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trimRGBStart");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_trimRGBStart(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("trimRGBStart");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> static T Lerp(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 2);
				return __bnm__method__(colors, t);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> static T MoveTowards(BNM::Structures::Unity::Color from, BNM::Structures::Unity::Color to, float maxDelta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTowards", 3);
				return __bnm__method__(from, to, maxDelta);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParseString(BNM::Structures::Mono::String* colorStr, BNM::IL2CPP::Il2CppObject** color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseString", 2);
				return __bnm__method__(colorStr, color);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToCSharpColor(BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCSharpColor", 1);
				return __bnm__method__(color);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> static T Pow(BNM::Structures::Unity::Color color, float factor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 2);
				return __bnm__method__(color, factor);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> static T NormalizeRGB(BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeRGB", 1);
				return __bnm__method__(color);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TrimFloat(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimFloat", 1);
				return __bnm__method__($value);
			}
			
		};
	}
}
