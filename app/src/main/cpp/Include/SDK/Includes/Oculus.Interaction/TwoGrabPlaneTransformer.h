#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TwoGrabPlaneTransformer : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TwoGrabPlaneTransformer", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _planeTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_planeTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__planeTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_planeTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _capturePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capturePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__capturePosition(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_capturePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _initialLocalScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialLocalScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__initialLocalScale(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_initialLocalScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _initialDistance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__initialDistance(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_initialDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _initialScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__initialScale(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_initialScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _activeScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__activeScale(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_activeScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _previousGrabA() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousGrabA");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pose */
			void set__previousGrabA(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_previousGrabA");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _previousGrabB() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousGrabB");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pose */
			void set__previousGrabB(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_previousGrabB");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.TwoGrabPlaneTransformer/TwoGrabPlaneConstraints */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _constraints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_constraints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.TwoGrabPlaneTransformer/TwoGrabPlaneConstraints */
			void set__constraints(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_constraints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IGrabbable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabbable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabbable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IGrabbable */
			void set__grabbable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabbable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.TwoGrabPlaneTransformer/TwoGrabPlaneConstraints */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Constraints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Constraints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Constraints(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Constraints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* grabbable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabbable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalPlaneTransform(BNM::IL2CPP::Il2CppObject* planeTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalPlaneTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](planeTransform);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalConstraints(BNM::IL2CPP::Il2CppObject* constraints) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalConstraints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](constraints);
			}
			
		};
	}
}
