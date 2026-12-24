#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					struct PokeStateData
					{
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "PokeStateData", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						bool $meetsRequirements$;
						BNM::Structures::Unity::Vector3 $pokeInteractionPoint$;
						BNM::Structures::Unity::Vector3 $axisAlignedPokeInteractionPoint$;
						float $interactionStrength$;
						BNM::Structures::Unity::Vector3 $axisNormal$;
						BNM::IL2CPP::Il2CppObject* $target$;
						
						
					};
				}
			}
		}
	}
}
