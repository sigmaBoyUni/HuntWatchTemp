#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			namespace LowLevel {
				class AndroidCompensateDirectionProcessor : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.Android.LowLevel", "AndroidCompensateDirectionProcessor", BNM::Image("Unity.InputSystem.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T kSensorStandardGravity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kSensorStandardGravity");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_kSensorStandardGravity(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kSensorStandardGravity");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T kAccelerationMultiplier() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kAccelerationMultiplier");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_kAccelerationMultiplier(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kAccelerationMultiplier");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T Process(BNM::Structures::Unity::Vector3 vector, BNM::IL2CPP::Il2CppObject* control) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vector, control);
					}
					
				};
			}
		}
	}
}
