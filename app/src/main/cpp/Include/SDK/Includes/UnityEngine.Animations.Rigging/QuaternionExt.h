#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class QuaternionExt

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "QuaternionExt", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T k_FloatMin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_FloatMin");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_k_FloatMin(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_FloatMin");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T zero() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("zero");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion */
				static void set_zero(BNM::Structures::Unity::Quaternion value) {
					static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("zero");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T FromToRotation(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromToRotation", 2);
					return __bnm__method__(from, to);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T Add(BNM::Structures::Unity::Quaternion rhs, BNM::Structures::Unity::Quaternion lhs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__(rhs, lhs);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T Scale(BNM::Structures::Unity::Quaternion q, float scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Scale", 2);
					return __bnm__method__(q, scale);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T NormalizeSafe(BNM::Structures::Unity::Quaternion q) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeSafe", 1);
					return __bnm__method__(q);
				}
				
			};
		}
	}
}
