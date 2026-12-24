#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Math

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Math", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FLOAT_MAX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FLOAT_MAX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_FLOAT_MAX(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FLOAT_MAX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FLOAT_MIN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FLOAT_MIN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_FLOAT_MIN(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FLOAT_MIN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T $INT_MAX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INT_MAX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_$INT_MAX(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INT_MAX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T INT_MIN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INT_MIN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_INT_MIN(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INT_MIN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FLOAT_UNSET() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FLOAT_UNSET");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_FLOAT_UNSET(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FLOAT_UNSET");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T INT_UNSET() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INT_UNSET");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_INT_UNSET(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INT_UNSET");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T MAX_16BIT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_16BIT");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_MAX_16BIT(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("MAX_16BIT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T MIN_16BIT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIN_16BIT");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_MIN_16BIT(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("MIN_16BIT");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Approximately(float a, float b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Approximately", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Mod(int a, int b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mod", 2);
			return __bnm__method__(a, b);
		}
		
	};
}
