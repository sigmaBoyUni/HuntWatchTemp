#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						class TargetedDevicesExtensions

						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation", "TargetedDevicesExtensions", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/TargetedDevices */
							template <typename T = int> static T WithDevice(int devices, int device) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithDevice", 2);
								return __bnm__method__(devices, device);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/TargetedDevices */
							template <typename T = int> static T WithoutDevice(int devices, int device) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithoutDevice", 2);
								return __bnm__method__(devices, device);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> static T HasDevice(int devices, int device) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasDevice", 2);
								return __bnm__method__(devices, device);
							}
							
						};
					}
				}
			}
		}
	}
}
