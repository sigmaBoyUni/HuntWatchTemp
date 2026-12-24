#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Demo {
			class WaterSprayNozzleTransformer : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Demo", "WaterSprayNozzleTransformer", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _factor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_factor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__factor(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_factor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _snapAngle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snapAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__snapAngle(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_snapAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _snappiness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snappiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__snappiness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_snappiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _maxSteps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxSteps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__maxSteps(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxSteps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _relativeAngle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_relativeAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__relativeAngle(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_relativeAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _stepsCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stepsCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__stepsCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_stepsCount");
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
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _previousGrabPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousGrabPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__previousGrabPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_previousGrabPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				
			};
		}
	}
}
