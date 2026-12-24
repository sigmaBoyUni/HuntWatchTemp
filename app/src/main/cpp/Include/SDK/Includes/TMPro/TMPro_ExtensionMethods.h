#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMPro_ExtensionMethods

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMPro_ExtensionMethods", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ToIntArray(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToIntArray", 1);
			return __bnm__method__(text);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ArrayToString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArrayToString", 1);
			return __bnm__method__(chars);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T IntToString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* unicodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntToString", 1);
			return __bnm__method__(unicodes);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UintToString(void* /*GENERICTYPE*/ unicodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UintToString", 1);
			return __bnm__method__(unicodes);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T IntToString_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* unicodes, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntToString", 3);
			return __bnm__method__(unicodes, start, length);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindInstanceID(void* /*GENERICTYPE*/ list, void* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindInstanceID", 2);
			return __bnm__method__(list, target);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Compare(BNM::Structures::Unity::Color32 a, BNM::Structures::Unity::Color32 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CompareRGB(BNM::Structures::Unity::Color32 a, BNM::Structures::Unity::Color32 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareRGB", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Compare_1(BNM::Structures::Unity::Color a, BNM::Structures::Unity::Color b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CompareRGB_1(BNM::Structures::Unity::Color a, BNM::Structures::Unity::Color b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareRGB", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> static T Multiply(BNM::Structures::Unity::Color32 c1, BNM::Structures::Unity::Color32 c2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Multiply", 2);
			return __bnm__method__(c1, c2);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> static T Tint(BNM::Structures::Unity::Color32 c1, BNM::Structures::Unity::Color32 c2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tint", 2);
			return __bnm__method__(c1, c2);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> static T Tint_1(BNM::Structures::Unity::Color32 c1, float tint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tint", 2);
			return __bnm__method__(c1, tint);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T MinAlpha(BNM::Structures::Unity::Color c1, BNM::Structures::Unity::Color c2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinAlpha", 2);
			return __bnm__method__(c1, c2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Compare_2(BNM::Structures::Unity::Vector3 v1, BNM::Structures::Unity::Vector3 v2, int accuracy) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 3);
			return __bnm__method__(v1, v2, accuracy);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Compare_3(BNM::Structures::Unity::Quaternion q1, BNM::Structures::Unity::Quaternion q2, int accuracy) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 3);
			return __bnm__method__(q1, q2, accuracy);
		}
		
	};
}
