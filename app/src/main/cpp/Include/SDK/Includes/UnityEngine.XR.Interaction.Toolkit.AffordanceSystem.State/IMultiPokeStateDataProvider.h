#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace State {
						class IMultiPokeStateDataProvider
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State", "IMultiPokeStateDataProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
							template <typename T = void* /*GENERICTYPE*/> T GetPokeStateDataForTarget(BNM::IL2CPP::Il2CppObject* target) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPokeStateDataForTarget", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
							}
							
						};
					}
				}
			}
		}
	}
}
