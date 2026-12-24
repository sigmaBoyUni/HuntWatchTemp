#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						class SimulatedInputLayoutLoader

						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation", "SimulatedInputLayoutLoader", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T Initialize() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T RegisterInputLayouts() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInputLayouts", 0);
								return __bnm__method__();
							}
							
						};
					}
				}
			}
		}
	}
}
