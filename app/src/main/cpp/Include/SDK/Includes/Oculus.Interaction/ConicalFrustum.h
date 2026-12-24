#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ConicalFrustum : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ConicalFrustum", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _minLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__minLength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_minLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _maxLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__maxLength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _radiusStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radiusStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__radiusStart(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radiusStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _apertureDegrees() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_apertureDegrees");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__apertureDegrees(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_apertureDegrees");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Pose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_MinLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MinLength(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_MaxLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxLength(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_RadiusStart() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RadiusStart", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RadiusStart(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RadiusStart", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ApertureDegrees() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ApertureDegrees", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ApertureDegrees(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ApertureDegrees", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_StartPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_EndPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_Direction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Direction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointInConeFrustum(BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointInConeFrustum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ConeFrustumRadiusAtLength(float length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConeFrustumRadiusAtLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HitsCollider(BNM::IL2CPP::Il2CppObject* collider, BNM::IL2CPP::Il2CppObject** score, BNM::IL2CPP::Il2CppObject** point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HitsCollider", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider, score, point);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T NearestColliderHit(BNM::IL2CPP::Il2CppObject* collider, BNM::IL2CPP::Il2CppObject** score) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NearestColliderHit", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider, score);
			}
			
		};
	}
}
