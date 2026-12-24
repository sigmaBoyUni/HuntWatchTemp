#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AstarMath

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AstarMath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T MapTo(float startMin, float startMax, float targetMin, float targetMax, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapTo", 5);
			return __bnm__method__(startMin, startMax, targetMin, targetMax, $value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatBytesBinary(int bytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatBytesBinary", 1);
			return __bnm__method__(bytes);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Bit(int a, int b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bit", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T IntToColor(int i, float a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntToColor", 2);
			return __bnm__method__(i, a);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T HSVToRGB(float h, float s, float v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HSVToRGB", 3);
			return __bnm__method__(h, s, v);
		}
		
	};
}
