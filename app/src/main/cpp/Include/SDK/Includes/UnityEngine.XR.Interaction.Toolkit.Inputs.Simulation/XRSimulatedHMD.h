#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						class XRSimulatedHMD : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation", "XRSimulatedHMD", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: System.Int64 */
							template <typename T = int64_t> T ExecuteCommand(void* /*POINTER*/ commandPtr) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteCommand", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](commandPtr);
							}
							
						};
					}
				}
			}
		}
	}
}
