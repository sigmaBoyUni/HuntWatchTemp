#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformConfig : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformConfig", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T PositionOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PositionOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_PositionOffset(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("PositionOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T RotationOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RotationOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_RotationOffset(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("RotationOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.UpVectorType */
				template <typename T = int> T UpVectorType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpVectorType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.UpVectorType */
				void set_UpVectorType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UpVectorType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformFeatureStateThresholds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FeatureThresholds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.TransformFeatureStateThresholds */
				void set_FeatureThresholds(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FeatureThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $InstanceId$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InstanceId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$InstanceId$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$InstanceId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_InstanceId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InstanceId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_InstanceId(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InstanceId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
